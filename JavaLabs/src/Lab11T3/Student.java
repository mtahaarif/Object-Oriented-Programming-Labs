package Lab11T3;
import java.util.*;
public class Student {
    Scanner input=new Scanner(System.in);
    private int mSize, nSize;
    private int S1[][];

    public Student(int m,int n){
        mSize=m;
        nSize=n+1;
        S1=new int[mSize][nSize];
    }

    public void setID(){
        for(int i=0; i<mSize; i++){

            System.out.println("Enter ID: " );
                S1[i][0]=input.nextInt();

            for(int j=1; j<nSize; j++){

            System.out.println("Subject no "+j +" :" );
                S1[i][j]=input.nextInt();
        }
        }
    }
    public void AvgPerStd(){
            System.out.println("Calculating Average Per Student: ");
            double Average;
        for(int i=0; i<mSize; i++){
            Average=0;
            System.out.println("Student no " +S1[i][0]+": ");  
            for(int j=1; j<nSize; j++){
                Average+=S1[i][j];
        }
        Average=Average/(nSize-1);
        System.out.println("Average marks per Student: "+Average  );

        }
    }
    public void AvgPerSubject(){
            System.out.println("Calculating Average Per Subject: ");
            double Average;
        for(int i=1; i<nSize; i++){
            Average=0;
            for(int j=0; j<mSize; j++){
                Average+=S1[j][i];
        }
        Average=Average/(mSize);
        System.out.println("Average marks per Subject "+i+" : "+Average  );

        }
    }
    
    public void display(){
        for(int i=0; i<mSize; i++){

            System.out.println("Student no " +S1[i][0]+": ");
                
            for(int j=1; j<nSize; j++){
            System.out.println("Subject marks "+j +" :" +S1[i][j] );
        }
        }
    }


    public static void main(String[] args) {
            Student S1 = new Student(3,3);
            S1.setID();

            System.out.println();
            S1.display();

            System.out.println();
            S1.AvgPerStd();
                        
            System.out.println();
            S1.AvgPerSubject();
    }
}
