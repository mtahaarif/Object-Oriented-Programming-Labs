package lab10; 
import java.util.*;
class Pets {
    protected  String name;
    protected String type;

    Scanner input =new Scanner(System.in);
    public Pets(){
        name="";
        type="";

    }
    public Pets(String f, String d){
        name=f;
        type=d;

    }

    public String getName(){
        return name;
    }
    public void setName(){
        name= input.nextLine();
    }
        public String getType(){
        return type;
    }
    public void setType(){
        type= input.nextLine();
    }
    
    public String getColor(){return "";}
    public void  setcolor(){}
    public double getWeight(){return 0.0;}
    public void setWeight(){}
    public void display(){}

}
