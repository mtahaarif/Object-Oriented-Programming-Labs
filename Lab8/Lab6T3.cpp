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


class Shape3D: public Shape{
    protected:
        double area;
        double volume;
    
    public:
        virtual void Volume(){
            cout <<"Default Volume Called. "<<endl;
        }
        virtual void Area(){
            cout <<"Default Area Called."<<endl;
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

class Square : public Shape2D {
    public:
        virtual void Area(){
                area=pow(dim,2);
                cout <<"Area:"<< area<<endl;
        }
        virtual void Circum(){
                circum=dim*4;
                cout <<"Circumference: "<< circum<<endl;
        }
};
class Sphere : public Shape3D {
    public:
        virtual void Area(){
            area=4*3.14*pow(dim,2);
            cout <<"Area: "<< area<<endl;
    }
        virtual void Volume(){
            volume=(4/3)*3.14*pow(dim,3);
            cout <<"Volume: "<< volume<<endl;
    }
};

class Cube : public Shape3D {
    public:
        virtual void Volume(){
            volume=pow (dim,3);
            cout <<"Volume: "<< volume<<endl;
        }

        virtual void Area(){
                area=pow(dim,2)*6;
                cout <<"Area: "<< area<<endl;
        }
};
int main(){

    Shape * S[100];
    S[0]=new Circle();
    S[0]->Percost();
    S[0]->Area();
    S[0]->cost(); 	
     	
    S[1]=new Sphere(); 	
    S[1]->Volume();	
    S[1]->Area();

    S[2]=new Cube(); 	
    S[2]->Area(); 
    S[1]->Volume();	
	
    S[4]=new Shape3D(); 	
    S[4]->Volume(); 	
    S[4]=new Square(); 	
    return 0;
}







