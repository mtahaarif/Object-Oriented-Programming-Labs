#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Student{
    private:
        string n;
        string fn;
        int rn;
        string de;
        string dpt;
    public:

        Student(){
            n ="";
            fn = "";
            rn = 0;
            de = "";
            dpt = "";
        }
        
        void name(){
            cout << "Name: ";
            getline(cin, n);
        }
        void father_name(){
            cout <<"Father Name: ";
            getline(cin, fn);
        }
        void regis_num(){
            cout <<"regis_num: ";
            cin >> rn;
        }

        void degree(){
            cout <<"Degree: ";
            cin >> de;
        }
        void department(){
            cout <<"Department: ";
            cin >> dpt;
        }
        void display(){
            cout <<"Name: "<<n<<endl<<"Father Name: "<<fn<<endl;
            cout<<"Degree: "<<de<<endl;
            cout <<"Department: "<<dpt<<endl;
            cout <<"Registration Number: "<<rn<<endl;
        }
};

int main(){
    Student S;
    S.name();
    S.father_name();
    S.regis_num();
    S.degree();
    S.department();
    S.display();

    return 0;
}