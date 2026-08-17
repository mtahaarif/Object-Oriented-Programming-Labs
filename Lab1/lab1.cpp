#include<iostream>
using namespace std;
float  taking_input();
float  Area(float  &radius);
float  Circumference(float  &radius);
void  display(float  &circum, float  &area);

int main(){
    float  radius = taking_input();
    float  area=Area(radius);
    float  circum=Circumference(radius);
    display(circum, area);

    return 0;
}

float taking_input(){
    float  *radius = new float ;
    cout << "Radius: ";
    cin >> *radius;
    return  *radius;
}

float Area(float  &radius){
    float  *area = new float ;
    *area = radius*radius*3.14;
    return *area;
}
float Circumference(float  &radius){
    float  *circum = new float ;
    *circum = 2*radius*3.14;
    return *circum;
}
void  display(float  &circum, float  &area){
    cout << "Circumference: "<< circum << endl;
    cout << "Area: "<< area << endl;


}