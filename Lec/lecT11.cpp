#include <iostream>
using namespace std;

class Circle{
    private:
        double rad;
    public:
        friend istream& operator>>(istream &C, Circle &D);
        friend ostream& operator<<(ostream &C, Circle &D);
};
istream& operator>>(istream &C, Circle &D){
    double r;
    C>>r;
    D.rad = r;
}
ostream& operator<<(ostream &C, Circle &D){
    C<<D.rad;
}


int main(){
    Circle C,D;
    cin >> C>>D;
    cout << C<<D;

    return 0;
}