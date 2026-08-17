package lab10;
class Cat extends Pets{
    private String color;
    public Cat(){
        name="";
        type="c";
        color="";


    }
    public Cat(String f, String d){
        name=f;
        type="c";
        color=d;

    }
    public String getColor(){
        return color;
    }
    public void setcolor(){
        System.out.println("Enter Color: ");
        color= input.nextLine();
    }
    public void display(){
        System.out.println("Cat Name: " +name);
        System.out.println("Cat Color: " +color);
    }
    
}
