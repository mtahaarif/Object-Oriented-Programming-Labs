#include <iostream>
using namespace std;
class Complex_Number{
    private:
        int real;
        int imag;
    public:
        Complex_Number(int r=0, int i=0) : real(r), imag(i){}

        Complex_Number(Complex_Number &C1){
            real = C1.real;
            imag = C1.imag;
        }

        Complex_Number operator+(Complex_Number &C2) {
            Complex_Number C1;
            C1.real = C2.real+real;
            C1.imag = C2.imag+imag;
            return C1;
        }

        Complex_Number operator-(Complex_Number &C2) {
            Complex_Number C1;
            C1.real = C2.real-real;
            C1.imag = C2.imag-imag;
            return C1;
        }

        void operator+=(Complex_Number &C2){
            real += C2.real;
            imag += C2.imag;
        }

        void operator-=(Complex_Number &C2){
            real -= C2.real;
            imag -= C2.imag;
        }

        bool operator>=(Complex_Number &C1){
            if (real >= C1.real)
                return true;
            else 
                return false;
        }

        void print(){
            cout << "Complex Number: " << real << " + "<<imag<<"i"<<endl;
        }

};

int main(){
    Complex_Number C1(1,2), C2(1,2),C4(1,2);
    Complex_Number C3=C1+C2+C4;
    bool X=C3>=C1;
    cout << X<<endl;
    C3.print();
    return 0;
}