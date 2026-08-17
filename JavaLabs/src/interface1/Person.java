package interface1;
import java.util.*;


public class Person{

    Scanner input = new Scanner(System.in);
    private String name;

    public void setName(){
        System.out.println("Enter Name: ");
        name=input.nextLine();
    }

    public String getName(){
        return name;
    }

}