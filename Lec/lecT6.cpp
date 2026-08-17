#include <iostream>
using namespace std;

    class Circle{
        private:
            double radius;
        public:
            Circle(double r=0){
                if (r == 0)
                    radius=0;
                else
                radius=r;
            }
            Circle(Circle &B){
                radius=B.radius;
            }

            ~Circle(){
                cout << "Destructor Called" << endl;
            }
            
            double Radius(){
                return radius;
            }
    };

int main(){
    Circle C(20),B(40);
    cout <<C.Radius()<<endl;
    return 0;
}