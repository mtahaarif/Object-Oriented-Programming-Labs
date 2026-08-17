package Lab11T1;
public class Tiger extends Animal{
    private String Habitat;

    public Tiger() {}

    public Tiger(String n, int a, String b) {
       super(n, a);
       Habitat =b;
    }

    public void setHabitat() {
        System.out.println("Enter Habitat: ");
        Habitat=input.nextLine();
    }

    public String getHabitat() {
        return Habitat;
    }

    void display(){
        System.out.println("Tiger name: "+getName());
        System.out.println("Tiger age: "+getAge());
        System.out.println("Tiger Habitat: "+getHabitat());
    }

}


    

