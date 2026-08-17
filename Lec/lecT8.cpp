#include <iostream>
using namespace std;
class CurrentAccount{
    private:
        string acc_title;
        double acc_num;
        double bal;
        double ann_charge_rate;
    public:

        CurrentAccount(string AT="", double AN=0, double B=0, double ACR=0){
            acc_title = AT;
            acc_num = AN;
            bal = B;
            ann_charge_rate = ACR;
            }

        double MonthlyCharges(){
            return (bal*ann_charge_rate)/12;
        }

        void DeductMonthlyCharges(){
            bal-=MonthlyCharges();
        }

        void Output(){
            cout << "Account Title: " << acc_title << endl;
            cout << "Account Number: " << acc_num << endl;
            cout << "Balance: " << bal << endl;
            cout << "Annual Charge Rate: " << ann_charge_rate << endl;

        }

};
    int main(){
        
        CurrentAccount C1= CurrentAccount("Muhammad Taha",2585809,50000,10);
        C1.DeductMonthlyCharges();
        C1.Output();

    return 0;
}