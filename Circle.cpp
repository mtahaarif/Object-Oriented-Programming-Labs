#include <iostream>
#include <cmath>
using namespace std;
class Shape{

    protected:
        double dim;
    public:
        Shape(){
            cout << "Enter your dimension:" << endl;
            cin >> dim;
        }
        virtual void Area(){}
        virtual void Circum(){}
        virtual void Volume(){}
        virtual void Percost(){}
        virtual double cost(){return 0;}
};

class Shape2D : public Shape{
    protected:
        double area;
        double circum;
        double percost;

    public:
        virtual void Area(){
            cout <<"Default Area Called."<<endl;
        }
        virtual void Circum(){
            cout <<"Default Circumference Called."<<endl;
        }
        virtual void Percost(){

            cout << "Enter cost per unit area of paint: "<<endl;
            cin >> percost;
        }
        virtual double cost(){
            cout << "Price: " <<percost * area <<endl; 
            return percost * area;
        }
};



class Circle : public Shape2D {
    public:
        virtual void Area(){
            area=3.14*pow(dim,2);
            cout <<"Area:"<< area<<endl;
    }
        virtual void Circum(){
            circum=2*3.14*dim;
            cout <<"Circumference: "<< circum<<endl; 
    }
};