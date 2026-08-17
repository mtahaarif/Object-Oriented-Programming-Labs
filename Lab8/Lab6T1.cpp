#include <iostream>
using namespace std;

class Account{
    protected:
        string name;
        double bal;
        static int count;
        int acc_num;
    public:
    Account (string n="", double b=0) : bal(b),name(n){
        acc_num = ++count;
    }
        void input(){
            cout << "Enter Name: " << endl;
            cin >> name;
            cout << "Enter Balance: " << endl;
            cin >> bal;

            if (bal>0);
            else{
                bal=0;
                cout << "Invalid input " << endl;
        }
        }
        void debit(double w=0){
            if (w==0){
                cout << "Enter Withdraw Amount: " << endl;
                cin >> w;
            }

            if (w<=bal)
                bal-=w;
            else
                cout << "Invalid withdrawal amount " << endl;

        }

        void credit(double w=0){
            if (w==0){
                cout << "Enter Deposit Amount: " << endl;
                cin >> w;
            }
            bal+=w;
        }

        double getBalance(){
            return bal ;
        }

        int getAcc_Num(){
            return acc_num;
        }

        void display(){
            cout << "Name: " << name << endl;
            cout << "Account Number: " <<acc_num <<endl;
            cout << "Balance: "<< bal <<endl;
        }
};

class CreditAccount:public Account{
    protected:
        int pinum;

    public:
        CreditAccount(string n="", double b=0){
            name=n;
            bal=b;
            cout << "Enter PIN Number: " <<endl;
            cin >> pinum;
        }
        void getPin(){
            cout << "PIN: " << pinum << endl;
        }
};

class CheckingAccount:public Account{
    protected:
        int transaction;

    public:
        CheckingAccount(string n="", double b=0){
            name=n;
            bal=b;
            cout << "Enter Transaction Fee: " <<endl;
            cin >> transaction;
        }
        void getTransaction(){
            cout << "Transaction Fee: " <<transaction<<endl;
        }

        void debit(double w=0){
            if (w==0){
                cout << "Enter Withdraw Amount: " << endl;
                cin >> w;
                }
                if (w<=(bal+transaction))
                    bal=bal-w-transaction;
                else
                    cout << "Invalid withdrawal amount " << endl;

        }

        void credit(double w=0){
            if (w==0){
                cout << "Enter Deposit Amount: " << endl;
                cin >> w;
            }

            bal=bal+w-transaction;
        }
};

int Account::count=0;

int main(){

    Account A1("Muhammad Taha",1000);
    A1.credit(100);
    A1.debit(200);
    A1.display();
    
    CreditAccount A2("Muhammad Taha",1000);
    A2.getPin();

    CheckingAccount A3("Muhammad Taha",1000);
    A3.credit(100);
    A3.debit(200);

    A3.display();
    A3.getTransaction();

}