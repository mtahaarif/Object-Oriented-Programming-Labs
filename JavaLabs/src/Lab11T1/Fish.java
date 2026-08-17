package Lab11T1;
public class Fish extends Animal{
    private String WaterType;

    public Fish() {}

    public Fish(String n, int a, String b) {
       super(n, a);
       WaterType =b;
    }

    public void setWaterType() {
        System.out.println("Enter WaterType: ");
        WaterType=input.nextLine();
    }

    public String getWaterType() {
        return WaterType;
    }

    void display(){
        System.out.println("Fish name: "+getName());
        System.out.println("Fish age: "+getAge());
        System.out.println("Fish WaterType: "+getWaterType());
    }
}


    

