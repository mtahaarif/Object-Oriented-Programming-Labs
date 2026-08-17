#include <iostream>
#include <cmath>
using namespace std;


class Circle{
    private:
        double area;
        double dim;
        double circum;
    public:
        Circle(double d);
        void Area();
        void Circum();
        void display();

};