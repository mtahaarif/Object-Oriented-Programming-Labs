#include <iostream>
#include "Circle.h"
using  namespace std;

    Circle::Circle(double d){
        dim=d;
    }
    void Circle::Area(){
        area=dim*3.14*dim;
    }
    void Circle::Circum(){
        circum=2*3.14*dim;
    }
    void Circle::display(){
        cout<<"Area: "<<area<<endl;
        cout<<"Circum: "<<circum<<endl;
    }


