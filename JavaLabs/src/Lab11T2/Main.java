package Lab11T2;
public class Main {
    public static void main(String[] args){
        Rectangle rect = new Rectangle(34.3);
        rect.display();
        Circle circle= new Circle(34.3);
        circle.display();
        Turtle T1 = new Turtle();
        T1.speed(1000);
        T1.forward(100);
        T1.right(90);
        T1.backward(100);
        T1.left(90);
        T1.backward(100);
        T1.right(90);
        T1.forward(100);
        
    }
}
