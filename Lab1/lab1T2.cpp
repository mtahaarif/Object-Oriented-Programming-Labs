#include<iostream>
using namespace std;
struct Complex{
    float real;
    float imag;
};
void input (Complex &C);
void output (Complex &C);
void add(Complex &C, Complex &C1);
void sub(Complex &C, Complex &C1);

int main(){
    Complex c1,c2;
    input(c1);
    output(c1);
    input(c2);
    output(c2);
    add (c1,c2);
    sub (c1,c2);

    return 0;
}

void input(Complex &C){
    cout << "Input real part: " << endl;
    cin >> C.real;
    cout << "Input imaginary part: " << endl;
    cin >> C.imag;
}
void output (Complex &C){
    cout << C.real << "+" << C.imag <<'i' << endl;

}
void add(Complex &C, Complex &C1){
    cout <<"Addition: "<< C.real+C1.real << "+" << C.imag+C1.imag <<'i' << endl;

}
void sub(Complex &C, Complex &C1){
    cout <<"Subtraction: " << C.real-C1.real << "+" << C.imag-C1.imag <<'i' << endl;

}