#include <iostream>
using namespace std;

class HeartRate{
    private:

        string first_name, last_name;
        double ydob,mdob,ddob;
        double y,m,d;
    public:

        HeartRate(string fn="", string ln="") : first_name(fn), last_name(ln){}
        void input(){
            cout << "Enter first name: " <<endl;
            cin >> first_name;
            cout << "Enter last name: " <<endl;
            cin >> last_name;
            cout << "Date of Birth (d m y): " <<endl;
            cin >>ddob >> mdob >> ydob;
            cout << "Current Date (d m y): " <<endl;
            cin >> d >> m >> y;
            
        }
        double age(){
            return (y-ydob)+((d-ddob)/365)+((m-mdob)/12);
        }
        double maxRate(){
            return  220 -(age());
        }
        double minRate(){
            return maxRate()*0.5;
        }

        double mRate(){
            return maxRate()*0.85;
        }

        void print(){
            cout << "First Name: " << first_name << " Last Name: " << last_name <<endl;
            cout << "Date of Birth: " << ddob<<'/'<<mdob<< '/'<<ydob << ' ' << "Age: " << age()<<endl;
            cout << "Maximum Heart Rate: " << maxRate() << ' '<< "Target Heart Rate: " << minRate() <<'-'<<mRate() <<endl;
        }

};
int main(){
    HeartRate R1;
    R1.input();
    R1.print();

    return 0;
}