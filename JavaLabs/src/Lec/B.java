package Lec;

import java.util.Scanner;

public class B extends A {
    public void display() {
        System.out.println("B Class Called");
        super.display();
        
    }

    public static void main(String[] args) {
        B a = new B();
        a.display();
        Scanner s = new Scanner(System.in);
        int i = s.nextInt();
        System.out.println(i);
        abc=s.nextInt();
        s.close();
      

    }

}
