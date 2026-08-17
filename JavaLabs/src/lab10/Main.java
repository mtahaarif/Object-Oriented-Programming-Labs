package lab10;
import java.util.*;

public class Main {
    public static void main(String[] args) {
        
        Scanner data = new Scanner(System.in);

        ArrayList<Pets> pets= new ArrayList<Pets>();
        Pets P1=new Pets();

        do {
            System.out.println("Enter the Name for the pets or enter Stop: ");
                P1.setName();
                if (!(P1.getName()).equals("Stop")){
                    System.out.println("Enter Pet Type (c/d): ");
                    P1.setType();
                    pets.add(P1);
                }
        } while (!(P1.getName()).equals("Stop"));

        int size = pets.size();

        ArrayList<Dog> dogs = new ArrayList<Dog>();
        ArrayList<Cat> cats = new ArrayList<Cat>();

        for (int i = 0; i < size; i++) {
            if ("d".equals(pets.get(i).getType())) {
                Dog D1 = new Dog(pets.get(i).getName(),0);
                D1.setWeight();
                dogs.add(D1);
            }
            else{
                Cat C1 = new Cat(pets.get(i).getName(),"");
                C1.setcolor();
                cats.add(C1);
            }
        }
        double avg=0;
        double min=dogs.get(0).getWeight();
        double max=dogs.get(0).getWeight();

        for (int i = 0; i < dogs.size(); i++) {
            avg+=dogs.get(i).getWeight();
            if (min>dogs.get(i).getWeight()){
                min=dogs.get(i).getWeight();
            }
            if (max<dogs.get(i).getWeight()){
                max=dogs.get(i).getWeight();
            }
        }
        avg=avg/dogs.size(); 
            System.out.println("AverageWeight: " + avg);
            System.out.println("Maximum Weight: "+max);
            System.out.println("Minimum Weight: "+min);
  
        data.close();
    }
}
