#include <iostream>
#include <cmath>
using namespace std;

class Coordinates{
    private:
        double X;
        double Y;
    public:
        Coordinates(int P=0, int Q=1){
            X = P;
            Y = Q;

    }
    double Distance(Coordinates &R2){
        double distance, x,y;
        x= R2.X - X;
        x=x*x;
        y= R2.Y - Y;
        y=y*y;
        distance = sqrt(x+y);
        return distance;

    }
    string IsZero(){
        int i=X+Y;
        if (i==0) 
            return "True";
        else
            return "False";
    }
    Coordinates MiddlePoint(Coordinates &R2){
        Coordinates R3;
        R3.X = (R2.X + X) / 2;
        R3.Y = (R2.Y + Y) / 2;
        return R3;

    }
    string IsEqualto(Coordinates &R2){
        if (R2.X==X && R2.Y==Y)
            return "True";
        else 
            return "False";
    }
        string IsGreater(Coordinates &R2){
        if (R2.X<X && R2.Y<Y)
            return "True";
        else 
            return "False";
    }

    void print(){
        cout << "Points: ("<<X<<","<<Y<<")"<<endl;
        }

};
int main(){
    Coordinates R1(0,0);
    Coordinates R2(1,1);
    R1.print();
    R2.print();
    cout <<"Distance: "<< R1.Distance(R2) <<endl;
    cout << R1.IsZero()<<endl;
    Coordinates R3=R1.MiddlePoint(R2);
    R3.print();
    cout << R1.IsEqualto(R2)<<endl;
    cout << R1.IsGreater(R2)<<endl;

    return 0;
}