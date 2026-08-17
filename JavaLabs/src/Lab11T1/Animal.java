package Lab11T1;
import java.util.*;
public class Animal {
    Scanner input=new Scanner(System.in);
    protected String name;
    protected int age;

    public Animal() {}

    public Animal(String n, int a) {
        name = n;
        age = a;
    }
    public void setName() {
        System.out.println("Enter name: ");
        name=input.nextLine();
    }
    public String getName() {
        return name;
    }
    public void setAge() {
        System.out.println("Enter age: ");
        age=input.nextInt();
    }
    public int getAge() {
        return age;
    }
    void display(){
        System.out.println("Animal name: "+getName());
        System.out.println("Animal age: "+getAge());


    }

   
}
