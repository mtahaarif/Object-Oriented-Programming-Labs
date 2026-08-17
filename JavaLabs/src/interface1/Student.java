package interface1;

public class Student extends Person implements Myinterface{
    private double gpa;
    private char grade;

        public Student(){
            gpa=3.5;
            grade='A';
        }

        public void getGrade(){
            if(grade=='A')
                System.out.println("Your grade is A!");
                System.out.println("GPA: "+gpa);
            }

        } 
