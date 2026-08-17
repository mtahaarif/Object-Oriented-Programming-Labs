package Lab11T2;
import java.util.*;

public class Shape {
    Scanner input= new Scanner(System.in);
    protected double dim;
    protected double area;
    protected double perimeter;

    Shape(double d){
        dim= d;
    }

    public void setDim() {
        System.out.println("Enter dimension: " );
        dim = input.nextDouble();
    }
    public double getDim() {
        return dim;
    }
    public void display(){
        System.out.println("Area: " + area);
        System.out.println("Perimeter: " + perimeter);

    }
}
