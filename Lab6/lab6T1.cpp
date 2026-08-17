#include <iostream>
#include <string>

using namespace std;

class hugeInteger{
    private:
        int arr[40];
    public:
        hugeInteger(int num=0){
            for (int i = 0; i<40; i++){
                arr[i] =0;
            }
        }

        hugeInteger(hugeInteger &C1){
            for (int i = 0; i<40; i++)
                C1.arr[i] = arr[i];
        }

        void setValue(){
            cout << "Enter the digits of 40-digit number or enter -1 to exit: " <<endl;
            int i=0,j=0;
            for (i=0; i<40; i++){
                cout << "Enter "<< i << "th digit: " ;
                cin >> j;
                if (j==-1)
                    break;

                else
                    arr[39-i]=j;

            }
        }

        hugeInteger operator+(hugeInteger &C1){
            hugeInteger C2;
                for (int i=0; i<40; i++){
                    C2.arr[i]=arr[i]+C1.arr[i];
                }
                for (int i=0; i<40;i++){
                    if (i!=0){
                        if (C2.arr[i]>9){
                            C2.arr[i]-=10;
                            C2.arr[i-1]+=1;
                        }
                    }
                    else{
                        if (C2.arr[i]>9)
                            C2.arr[i]-=10;
                    }
                }

                return C2;
        }

        hugeInteger operator-(hugeInteger &C1){
            hugeInteger C2;
                for (int i=0; i<40; i++)
                    C2.arr[i]=arr[i]-C1.arr[i];
                
                for (int i=0; i<40;i++){
                    if (i!=0){
                        if (C2.arr[i]<0){
                            C2.arr[i]+=10;
                            C2.arr[i-1]-=1;
                        }
                    }
                    else{
                        if (C2.arr[i]>9)
                            C2.arr[i]+=10;
                    }
                }

                return C2;
        }

        string operator==(hugeInteger &C1){
            for (int i=0; i<40; i++){
                if (arr[i]==C1.arr[i])
                    ;
                else 
                    return "False";
            }
            return "True";
        }

        string operator>(hugeInteger &C1){
            for (int i=0; i<40; i++){
                if (arr[i]>>C1.arr[i])
                    return "True";
                else;
            
            }

            return "False";
        }
            

    void print(){
        for (int i=0; i<40; i++)
            cout << arr[i];
            cout << endl;
    }

};

int main(){
    hugeInteger num,num2;

    num.setValue();
    num.print();
    num2.setValue();
    num2.print();

    hugeInteger num3,num4;

    num3=num-num2;
    num4 = num+num2;
    cout << "Difference: ";
    num3.print();
    cout << "Sum: ";
    num4.print();
    string str= num==num2;
    string str2= num>num2;
    cout <<"Equal to: "<<str<<endl;
    cout <<"Greater than: "<<str2<<endl;


    return 0;
}