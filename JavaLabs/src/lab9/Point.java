package lab9;
public class Point {  
        private double x;
        private double y;
    Point(){
        x=0;
        y=0;
    }  
    Point(double X, double Y){
        x = X;
        y = Y;

    }
        Point(Point P1){
        x = P1.x;
        y = P1.y;

    }

    void setX(double X){
        x = X;
    }
    void getX(){
        System.out.println(" X: " + x);
    }
    void setY(double Y){
        y = Y;
    } 
    void getY(){
        System.out.println(" Y: " + y);
    }
      
    String isZero(){
        if (x == 0 && y == 0)
            return "True";
        else 
            return "False";
    }    
    String isEqual(Point P1){
        if (x == P1.x && y == P1.y) 
            return "True";
        else 
            return "False";
    }
    void middlePoint(){
        double X,Y;
        X=x/2;
        Y=y/2;
        System.out.println("Middle point: (" + X+ ","+Y+")");   
    }
    double Distance(Point P1){
        double X, Y,D1;
        X= x - P1.x;
        Y= y - P1.y;
        D1=X*X + Y*Y;
        D1=Math.sqrt(D1);
        System.out.println("Distance: " + D1);   
        return D1;
    }
    void display(){
        System.out.println("X: " +x + ", Y: " +y );
    }
    public static void main(String[] args){
        Point P1=new Point();
        Point P2= new Point (9,8.5);
        Point P3=new Point(-6.7,-9.5);
        P1.display();
        P2.display();
        P3.display();

        P1.setX(-2);
        P1.isZero();
        P1.getY();
        P1.middlePoint();
        P1.isZero();

        P2.isEqual(P1);
        P3.setX(5.5);
        P3.Distance(P1);
        P2.Distance(P3);

    }
}
