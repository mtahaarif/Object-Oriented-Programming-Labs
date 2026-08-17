#include <iostream>
using namespace std;

class Cube{
    private:
        double Len;
    public:
        void Length(){
            cout << "Length: " << endl;
            cin >> Len;
        }
        double Volume(){
            return Len*Len*Len;
        }
        double SurfaceArea(){
            return Len*Len*6;
        }
};

int main(){
    Cube C1;
    C1.Length();
    cout << C1.Volume() << endl;
    cout << C1.SurfaceArea() << endl;

    return 0;
}