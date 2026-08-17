package Lab11T2;

public class Rectangle extends Shape{
    
    Rectangle(double d){
        super(d);
        area= dim*dim;
        perimeter= 4*dim;
    }
    public double getArea() {
        return area;
    }
    public double getPerimeter() {
        return perimeter;
    }


}
