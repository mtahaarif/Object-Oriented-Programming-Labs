package lab10;
class Dog extends Pets{
    private double weight;
    public Dog(){
        name="";
        type="d";
        weight=0;


    }
    public Dog(String f, double d){
        name=f;
        type="d";
        weight=d;

    }
    public double getWeight(){
        return weight;
    }
    public void setWeight(){
        System.out.println("Enter weight: ");
        weight= input.nextDouble();
    }
    public void display(){
        System.out.println("Dog Name: " +name);
        System.out.println("Dog Color: " +weight);
    }
}
