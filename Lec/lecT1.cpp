#include <iostream>
using namespace std;

class Circle {
    private:
        double R;
    public:
        Circle(double r=0){
            R = r;
        }
        void radius(){
            cout << "Radius: " << endl;
            cin >> R;
        }   
        double circum(){
            return 2*3.14*R;
        }
        double Area(){
            return 3.14*R*R;
        }
        string isGreater(Circle& a){
            if (a.R < R) 
            return "True";
            else
            return "False";
        }
};
int main(){
    const Circle C(5);
    C.radius();

    return 0;
}