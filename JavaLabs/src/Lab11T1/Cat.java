package Lab11T1;
public class Cat extends Animal implements Pet{
    private String color;

    public Cat() {}

    public Cat(String n, int a, String b) {
       super(n, a);
       color =b;
    }

    public void setColor() {
        System.out.println("Enter color: ");
        color=input.nextLine();
    }

    public String getColor() {
        return color;
    }

    void display(){
        System.out.println("Cat name: "+getName());
        System.out.println("Cat age: "+getAge());
        System.out.println("Cat color: "+getColor());
    }
    public void play(){
        System.out.println("Meow");

    }

}


    

