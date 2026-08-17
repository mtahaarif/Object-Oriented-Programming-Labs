#include <iostream>
using namespace std;

class Box{
    private:
        double y;
        double x;
        double z;
    public:
        Box(double y = 0,double x = 0,double z = 0){
            if (y == 0 && x == 0 && z == 0)
                cout << "Default constructor"<<endl;
            else
                cout << "Perimetric Constructor"<<endl;

        }
        
        double Volume(){
            return x*y*z;
        }
        double Perimeter(){
            return 4*(x+y+z);
        }
        void getLength(){
            cin >> x;
        }
        void getWidth(){
            cin >> y;
        }
        void getHeight(){
            cin >> z;
        }
        void dimension(){
            cout << "Length: " << x <<endl;
            cout << "Width: " << y <<endl;
            cout << "Height: " << z <<endl;
        }   
};

int main(){
    Box B2;
    cout << "Perimeter of Box: "<<B2.Perimeter() <<endl;
    cout << "Dimensions of Box:"<<endl;
    B2.dimension();
    cout << "Volume of Box: " << B2.Volume()<<endl;
    Box B1=B2;
    B1.dimension();
    
    return 0;
}