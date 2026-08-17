#include <iostream>
using namespace std;

class Car{
    private:
        string Car_Name;
        string Car_Model;
        string Car_Owner;
        int Car_Price;
    
    public:
        Car(){
            Car_Price = 0;
        }
        string name(){
            return Car_Name;
        }
        string model(){
            return Car_Model;
        }
        string owner(){
            return Car_Owner;
        }
        int price(){
            return Car_Price;
        }
        void input(){
            cout << "Car Name: "<<endl;
            getline(cin,Car_Name);
            cout << "Model: "<<endl;
            getline(cin,Car_Model);
            cout << "Owner: "<<endl;
            getline(cin,Car_Owner);
            cout << "Price: "<<endl;
            cin >> Car_Price;
        }
        void output(){
            cout << "Car Name: " <<Car_Name<<endl;
            cout << "Car Model: " <<Car_Model<<endl;
            cout << "Car Owner: " <<Car_Owner<<endl;
            cout << "Car Price: " <<Car_Price<<endl;
        }


};

int main(){
    Car C1;
    C1.input();
    C1.output();

    return 0;
}