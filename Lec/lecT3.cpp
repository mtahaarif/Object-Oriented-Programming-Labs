#include <iostream>
using namespace std;

class Rectangle{
    private:
        double length;
        double width;
    public:
        void Input(){
            do{
            cout << "Length: "<<endl;
            cin>> length;
            }while (length < 0);

            do{
            cout << "Width: "<<endl;
            cin>> width;
            }while (width < 0);
            
        }
        void Display(){
            cout << length<<"x"<<width<<endl;
        }
        double Area(){
            return length*width;
        }
        double Perimeter(){
            return 2*(length+width);
        }
        string Compare(Rectangle &R1){
            if (Area()==R1.Area()) 
                return "True";
            else
                return "False";
        }
};

int main(){

    Rectangle R1, R2;
    R1.Input();
    R2.Input();
    R1.Display();
    R2.Display();
    cout << R1.Area() <<endl;
    cout << R2.Area() <<endl;
    cout << R1.Perimeter() <<endl;
    cout << R2.Perimeter() <<endl;
    cout << R1.Compare(R2) <<endl;

    return 0;
}