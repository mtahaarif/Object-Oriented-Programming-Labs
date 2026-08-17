package Lab11T2;

public class Drawable extends Thread {
    public void run(){
        for(int i=0;;i++){
            System.out.println("This code is running");
        }
    }
    public static void main(String[] args) {
        Drawable D1=new Drawable();
        D1.start();
        Turtle t = new Turtle();

        //drawTriangle(t);
        drawSquare(t);

    }

    private static void drawSquare(Turtle t) {
        for (int i = 0; ; i++) {
            t.forward(300); // Move the turtle forward by 50 units
            t.right(90);   // Turn the turtle right by 90 degrees
        }
    }

    private static void drawTriangle(Turtle t) {
        for (int i = 0; i < 3; i++) {
            t.forward(300);
            t.right(120);
        }
    }
}
