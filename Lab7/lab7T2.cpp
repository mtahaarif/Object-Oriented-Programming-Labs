#include <iostream>
#include <math.h>
using namespace std;

class Point{
    private:
        double x, y;
    public:
        Point(double X=0, double Y=0) : x(Y), y(Y) {}
        double distance(Point &P1){
            double D1=0;
            D1=x-P1.x;
            D1=D1*D1;

            double D2=y-P1.y;
            D2=D2*D2;

            D1=D1+D2;
            D1=sqrt(D1);
            return D1;
        }
};

class Line{
    private:
        Point p1, p2;
    public:
        Line (Point P1=0, Point P2=0) : p1(P1), p2(P2) {}

        double length(){
            return p1.distance(p2);
        }

        string isGreater(Line &L1){
            if (length()>L1.length()) 
                return "True";
            else 
                return "False";
        }

};

int main(){
Point y(6,6), j(9,0); 
Line h(y, j); 
cout <<"H length: "<< h.length() <<endl; 
Line r; 
cout <<"R length: "<< r.length() <<endl; 
cout<<h.isGreater(r)<<endl; 
Line o=h; 
cout <<"O length: "<< r.length() <<endl; 
cout<<h.isGreater(o)<<endl;  
Line c(y, j); 
c.length(); 
cout<<c.isGreater(h)<<endl; 
    return 0;
}