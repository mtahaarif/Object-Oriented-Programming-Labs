
import java.util.*;
import java.util.concurrent.*;
import java.io.*;
import java.net.URL;
import java.util.regex.*;

public class Crawler {
    private static final int size = 4;
    private static final int MaxDepth = 3; 
    private static final Set<String> URLS = ConcurrentHashMap.newKeySet();
    private static final BlockingQueue<String> Queue = new LinkedBlockingQueue<>();
    private static final String FilePath = "CrawledData.csv";  
        public static void main(String[] args) {
        ExecutorService S1 = Executors.newFixedThreadPool(size);

        try {
            crawl("http://www.youtube.com", 0, S1);

            S1.shutdown();
            S1.awaitTermination(Long.MAX_VALUE, TimeUnit.NANOSECONDS);

        } catch (InterruptedException e) {
            e.printStackTrace();
        }
    }

    private static void crawl(String url, int depth, ExecutorService executorService) {
        if (depth > MaxDepth || URLS.contains(url)) {
            return;
        }

        URLS.add(url);

        executorService.submit(() -> {
            try {
                String pageContent = downloadPage(url);
                System.out.println("Crawled: " + url);

                saveToCsv(url);

                List<String> links = getLinks(pageContent);

                for (String link : links) {
                    Queue.offer(link);
                    crawl(link, depth + 1, executorService);
                }

            } catch (IOException e) {
                e.printStackTrace();
            }
        });
    }

    private static String downloadPage(String url) throws IOException {
        URL PageUrl = new URL(url);
        try (BufferedReader reader = new BufferedReader(new InputStreamReader(PageUrl.openStream()))) {
            StringBuilder page = new StringBuilder();
            String line;
            while ((line = reader.readLine()) != null) {
                page.append(line);
                page.append(System.lineSeparator());
            }
            return page.toString();
        }
    }

    private static List<String> getLinks(String pageContent) {
        List<String> links = new ArrayList<>();
        Matcher matcher = Pattern.compile("<a\\s+(?:[^>]*?\\s+)?href=([\"'])(.*?)\\1", Pattern.DOTALL).matcher(pageContent);
        while (matcher.find()) {
            links.add(matcher.group(2));
        }
        return links;
    }

    private static void saveToCsv(String... data) {
        try (FileWriter csvWriter = new FileWriter(FilePath, true)) {
            for (String value : data) {
                csvWriter.append(value);
                csvWriter.append(",");
            }
            csvWriter.append("\n");
            csvWriter.flush();
        } catch (IOException e) {
            e.printStackTrace();
        }
    }
}
