#include <iostream>
#include <conio.h>
using namespace std;

class tollbooth{
    private:
        int total;
        double cash;
    
    public:

        tollbooth(int t=0, double c=0): total(t), cash(c) {}

        void payingCar(){
            total+=1;
            cash+=0.5;
        }

        void NonpayingCar(){
            total+=1;
        }

        void display() const{
            cout << "Total Cars: " << total << endl;
            cout << "Total Cash: " << cash << endl;
        }
};

int main(){

    tollbooth t;
    char choice;
    cout << "Enter '1' to enter paying cars"<<endl;
    cout << "Enter '2' to enter Nonpaying cars"<<endl;
    cout << "Enter Esc to exit "<<endl;

    do{
        choice=_getch();

        switch(choice){

            case '1':
                t.payingCar();
                break;
            
            case '2':
                t.NonpayingCar();
                break;

        }
        if (choice!=27)
            t.display();

    }
    while (choice!=27);
    return 0;
}