#include <iostream>
using namespace std;

class Polynomial {
    private:
        int *degree=new int;
        int *coefficients=new int[*degree];
    
    public:
    Polynomial(int D=0){
        *degree=D;
        for (int i=0; i<=*degree; i++)
            coefficients[i]= 0;
    }

        Polynomial(Polynomial &P1){
        *(degree)=*(P1.degree);
        for (int i=0; i<=*degree; i++)
            coefficients[i]= P1.coefficients[i];
    }

    ~Polynomial(){
        delete[] coefficients;
        delete degree;
    }

        void initDegree(){
            cout << "Degree of Polynomial: "<<endl;
            cin >> *degree;

        }
        void getCoefficients(){
            for (int i=0;i<=*degree;i++){
                cout << "Enter coefficient of X^" << i << ": ";
                cin >> coefficients[i];

            }
        }

        Polynomial Sum(Polynomial &P1){
            Polynomial P3(*degree);
            for (int i=0;i<=*degree;i++){
                P3.coefficients[i]=P1.coefficients[i]+coefficients[i];
            }
            return P3;
        }

        Polynomial Multi(Polynomial &P1){
            Polynomial P3(*degree+1);
            for (int i=0;i<=*P3.degree;i++){
                if (i==0 )
                    P3.coefficients[i]=P1.coefficients[i]*coefficients[i];

                else if (i==*P3.degree)
                    P3.coefficients[i]=P1.coefficients[i-1]*coefficients[i-1];

                else    
                    P3.coefficients[i]=(P1.coefficients[i-1]*coefficients[i])+(P1.coefficients[i]*coefficients[i-1]);
            }
            return P3;
        }

        void print(){
            cout << "Polynomial: ";
            for (int i=*degree;i>=0;i--){
                if (i==*degree){
                    cout << coefficients[i] << "X^"<<i;
                }
                else{
                    if (coefficients[i]>=0){
                    cout <<" + "<< coefficients[i] << "X^"<<i;

                    }
                    else{
                        cout <<" - " << coefficients[i] << " X^"<<i;
                    }
                }
        }
                cout << endl;
    }
};

int main(){
    Polynomial P1;
    P1.initDegree();
    P1.getCoefficients();
    P1.print();
    Polynomial P2=P1;
    P2.print();
    Polynomial P3= P1.Sum(P2);
    Polynomial P4= P1.Multi(P2);
  P3.print();
  P4.print();
}