package Lab12T1;
class Matrix extends Thread {
    private final int[][] M3;
    private final int[][] M2;
    private final int[][] M1;
    private final int StartRow;
    private final int EndRow;

    public Matrix(int[][] m3, int[][] m2, int[][] m1, int start, int end) {
        M3 = m3;
        M2 = m2;
        M1 = m1;
        StartRow = start;
        EndRow = end;
    }

    public void run() {
        for (int i = StartRow; i < EndRow; i++) {
            for (int j = 0; j < M1[0].length; j++) {
                for (int k = 0; k < M2[0].length; k++) {
                    M3[i][j] += M2[i][k] * M1[k][j];
                }
            }
        }
    }
    public static void main(String[] args) {
        int[][] M1 = {
            {1, 2, 3},
            {4, 5, 6},
            {7, 8, 9}
        };

        int[][] M2 = {
            {9, 8, 7},
            {6, 5, 4},
            {3, 2, 1}
        };

        if (M1[0].length != M2.length) {
            System.out.println("Matrix multiplication not possible. Invalid dimensions.");
            return;
        }

        int rows = M1.length;
        int column = M2[0].length;
        int[][] resultMatrix = new int[rows][column];
        Matrix[] threads = new Matrix[rows];

        int rowsPerThread = rows / rows; 
        int start = 0;
        int end = rowsPerThread;

        for (int i = 0; i < rows; i++) {
            threads[i] = new Matrix(resultMatrix, M1, M2, start, end);
            threads[i].start();
            start = end;
            end = Math.min(end + rowsPerThread, rows);
        }

        try {
            for (Matrix thread : threads) {
                thread.join();
            }
        } catch (InterruptedException e) {
            System.out.println("Thread interrupted: " + e.getMessage());
        }

        System.out.println("Result:");
        for (int[] row : resultMatrix) {
                System.out.print("|");
            for (int val : row) {
                System.out.print(val + " ");
            }
            System.out.println("|");
        }
    }
}

