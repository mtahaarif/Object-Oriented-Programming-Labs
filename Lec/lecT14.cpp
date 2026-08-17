#include <iostream>
using namespace std;

class Shape{
    protected:
        double dim;
    public:
        Shape(double d=0):dim(d){
            cout << "Shape constructor" << endl;
        }
            ~Shape(){
            cout << "Shape destructor" << endl;
        }
        void setDim(){
            cin >> dim;
        }
        double getDim(){
            return dim;
        }
        void display(){
            cout << "Shape display" << endl;
        }
};

class Circle :public Shape{
    public:
            Circle(){
            cout << "Circle constructor" << endl;
        }
            ~Circle(){
            cout << "Circle destructor" << endl;
        }

        double getArea(){
            return (dim*dim*3.14);
        }
        double getCircum(){
            return (dim*3.14*2);
        }

        void display(){
            cout << "Circle display" << endl;
        }
};

class Square :public Shape{
    public:
        Square(){
            cout << "Square constructor" << endl;
        }
        ~Square() {
            cout << "Square destructor" << endl;
        }
        double getArea(){
            return (dim*dim);
        }
        double getCircum(){
            return (dim*4);
        }
};

int main(){
    Circle C1;
    return 0;
}