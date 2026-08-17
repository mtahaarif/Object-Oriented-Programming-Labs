#include <iostream>
using namespace std;

class Rational{
    private:
        int num;
        int dem;
    public:
        Rational(int P=0, int Q=1){
            num = P;
            dem = Q;

    }
    Rational add(Rational &R2){
        Rational R3;
        int N1, N2, D1;
        N1 = num*R2.dem;
        D1 = dem*R2.dem;
        N2 =R2.num*dem;
        R3.num = N1+N2;
        R3.dem = D1;
        return R3;

    }
        Rational subtract(Rational &R2){
        Rational R3;
        int N1, N2, D1;
        N1 = num*R2.dem;
        D1 = dem*R2.dem;
        N2 =R2.num*dem;
        R3.num = N1-N2;
        R3.dem = D1;
        return R3;

    }
    Rational multiply(Rational &R2){
        Rational R3;
        R3.num = num*R2.num;
        R3.dem = dem*R2.dem;
        return R3;

    }
    Rational divide(Rational &R2){
        Rational R3;
        R3.num = num*R2.dem;
        R3.dem = dem*R2.num;
        return R3;

    }

    void print(){
        cout << num<<"/"<<dem<<endl;
        }
    void simplify(){
        int i=2;
        while (num%i!=0)
            i++;
        if (dem%i==0){
            num=num/i;
            dem=dem/i;
    }  
}
};
int main(){
    Rational R1(2,4);
    Rational R2(2,4);
    cout << "P =";
    R1.print();
    cout << "Q =";
    R2.print();
    Rational R3= R1.add(R2);
    for (int i=0; i<=3; i++)
        R3.simplify();
    cout << "sum = ";
    R3.print();

    return 0;
}