package Lab11T1;

public class Dog extends Animal implements Pet{
    private String breed;

    public Dog() {}

    public Dog(String n, int a, String b) {
       super(n, a);
       breed =b;
    }

    public void setBreed() {
        System.out.println("Enter breed: ");
        breed=input.nextLine();
    }

    public String getBreed() {
        return breed;
    }

    void display(){
        System.out.println("Dog name: "+getName());
        System.out.println("Dog age: "+getAge());
        System.out.println("Dog breed: "+getBreed());
    }
    public void play(){
        System.out.println("Woof: ");

    }

}


    

