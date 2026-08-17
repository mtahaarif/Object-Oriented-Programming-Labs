#include <iostream>
using namespace std;

class Student{
    private:
        static int count;
        string name;
        int roll_no;
        double *marks=new double[6];
        double percentage;
    public:
        Student(string n="", int rn=0, double percent=0){

            name = n;
            roll_no = ++count;
            percentage = percent;
        }

        ~Student(){
            cout << "Student no: " << roll_no << endl;
        }

        void input(){

            cout << "Enter Name: ";
            getline (cin, name);
            cout << "Enter Marks for six Subjects out of 100: ";
            for (int i=0; i<6; i++)
                cin >> marks[i];

        }

        double Percent(){

            double percent=0;

            for (int i=0; i<6;i++)
                percent += marks[i];

            percent=(percent/600)*100;
            percentage = percent;
            return percentage;
        }

        string Grades(){

            if (percentage>=90)
                return "A";

            else if (percentage>=80 && percentage<90)
                return "B+";
            
            else if (percentage>=70 && percentage<80)
                return "B";

            else if (percentage>=60 && percentage<70)
                return "C+";
            
            else if (percentage>=50 && percentage<60)
                return "C";

            else if (percentage>=40 && percentage<50)
                return "D+";
            
            else if (percentage>=30 && percentage<40)
                return "D";
            
            else if (percentage>=20)
                return "F";
            else
                return "XF";
        }
};
int Student::count =0;  

int main(){
    Student S,S1,S2,S3,S4;
    S.input();
    cout << S.Percent()<< endl;
    cout << S.Grades()<< endl;
}