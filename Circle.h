#include <iostream>
#include <cmath>
using namespace std;


class Circle{
    private:
        double area;
        double dim;
        double circum;
    public:
        virtual void Area();
        virtual void Circum();
};