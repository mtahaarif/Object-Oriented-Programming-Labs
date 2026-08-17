#include<iostream>
using namespace std;
class Complex{
    private:
        float real;
        float imag;

    public:
    
        Complex(){
            imag = 0;
        }

        void input(){
            cout << "Input real part: " << endl;
            cin >> real;
            cout << "Input imaginary part: " << endl;
            cin >> imag;
}
        void output (){
            string op;
            if (imag>=0)
                op = "+";
            else
                op = "";
            cout << real << op << imag <<'i' << endl;

}
        void add(Complex &C1){
            string op;
            if (imag+C1.imag>=0)
                op = "+";
            else
                op = "";
        cout <<"Addition: "<< real+C1.real << op << imag+C1.imag <<'i' << endl;

}
        void sub(Complex &C1){
            string op;
            if (imag-C1.imag>=0)
                op = "+";
            else
                op = "";
        cout <<"Subtraction: "<< real-C1.real << op << imag-C1.imag <<'i' << endl;

}       
};
int main(){
    Complex c1,c2;
    c1.input();
    c2.input();
    c1.output();
    c2.output();
    c1.add(c2);
    c1.sub(c2);
    return 0;
}
