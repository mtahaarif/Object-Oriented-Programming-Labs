#include <iostream>
using namespace std;

class Bank_Account{
    private:

        double balance;
        double acc_num;

    public:
        Bank_Account(){
            balance = 0;
            acc_num = 0;

        }

        double input(){
            cout << "Account Number: " << endl;
            cin >> acc_num;
        }
        double acc(){
            return acc_num;
            }
        void deposit(){
            double *bal = new double;
            cout << "Deposit Amount: " << endl;
            cin >> *bal;
            balance += *bal;
            delete bal;

        }
        void Withdraw(){
            double *bal = new double;
            cout << "Withdraw Amount: " << endl;
            cin >> *bal;
            if (*bal>balance){
                cout << "Insufficient Balance " << endl;
            }
            else{
            balance -= *bal;
            }
            delete bal;
        }
        void Display(){
            cout << "Balance: " << balance << endl;
        }

};

int main(){
    Bank_Account acc;
    acc.input();
    acc.Display();
    acc.deposit();
    acc.Display();
    acc.Withdraw();
    acc.Display();
    return 0;
}