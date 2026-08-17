package Lab14;
import java.io.*;
import java.util.*;
public class todolist{
    
    Scanner S1 = new Scanner(System.in);
    File F1 = new File("todolist.txt");
    private String id;
    private String description;
    private String status;
    private int count=0;
    private ArrayList<String> list = new ArrayList<String>();

    void add_task(){
        System.out.println("Enter the Task Description: ");
        description = S1.nextLine();
        count++;
        id = Integer.toString(count);
        status = "incomplete";
        write();

    }
    void write(){
        try{
            Scanner S3 = new Scanner(new File("todolist.txt"));
            FileOutputStream F3 = new FileOutputStream("todolist.txt");
            DataOutputStream D2 = new DataOutputStream(F3);

        try{
            while(true){
                list.add(S3.nextLine());
            }

        }
        catch(Exception E1){

        }
            for(int i=0;i<list.size();i++){
                D2.writeChars(list.get(i));
            }
            D2.writeChars((id+","+description+","+status+"\n"));
            list.add((id+","+description+","+status+"\n"));

        }
        catch (Exception E1){
            System.out.println();

        }

    }
    void mark_as_complete(){
        try{
            Scanner S3 = new Scanner(new File("todolist.txt"));
            System.out.println("Todolist: ");
            while(true){
                System.out.println(S3.nextLine());
            }

        }
        catch(Exception E1){

        }
        int option;
        System.out.println("\nEnter ID of Task Completed: ");
        option= S1.nextInt();
        option--;
        list.remove(option);

        try{
            FileOutputStream F3 = new FileOutputStream("todolist.txt");
            DataOutputStream D2 = new DataOutputStream(F3);
                for(int i=0; i<list.size(); i++){
                    D2.writeChars(list.get(i));
                }
            }
            catch(Exception E1){
        }
        try{
            Scanner S3 = new Scanner(new File("todolist.txt"));
            System.out.println("Todolist: ");

                while(true){
                    System.out.println(S3.nextLine());
                }
            }
            catch(Exception E1){
        }

    }

    void read(){

        Scanner S3 = new Scanner(System.in);

        try{
            FileInputStream F3 = new FileInputStream("todolist.txt");
            Scanner S2 = new Scanner(new File("todolist.txt"));
            DataInputStream D2 = new DataInputStream(F3);

            while(true){
                D2.readChar();
            }

        }
        catch (Exception E1){
            System.out.println();

        }

    }







    public static void main(String[] args) throws ClassNotFoundException,IOException {

        todolist F1 = new todolist();
        F1.add_task();
        F1.add_task();
        F1.add_task();

        F1.mark_as_complete();

    }
}



