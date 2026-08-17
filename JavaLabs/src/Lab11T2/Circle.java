package Lab11T2;

public class Circle extends Shape {
    Circle(double d){
        super(d);
        area=2*3.14*dim;
        perimeter= 2*3.14*dim;

    }
    public double getArea() {
        return area;
    }
    public double getPerimeter() {
        return perimeter;
    }

}   

