#include <iostream>
using namespace std;

class OR_gate{
    private:
        int *size=new int;
        int *input_arr=new int[*size];

    public:

        OR_gate(int S=2) {
            *size = S;
        }

        ~OR_gate(){
            delete[] input_arr;
            delete[] size;
        }
        OR_gate(OR_gate &A1){

            *(size)=*(A1.size);  //deep copy
            for (int i=0; i<*size; i++)
                *(input_arr)=*(A1.input_arr);
        
        }

        void initSize(){
            cout << "Enter the number of inputs: " << endl;
            cin>>*size;
        }
        void input(){
            for (int i=0; i<*size;i++)
                cin >> input_arr[i];
        }
        void printInput(){
            cout << "Inputs: ";

            for (int i=0; i<*size;i++)
                cout << input_arr[i] << " ";

            cout << endl;
        }

        void output(){

            int *o = new int(input_arr[0]);

            for (int i=0; i<*size;i++)
                *o = (*o | input_arr[i]);

            cout << "Output: " << *o << endl;
            delete o;
        }
        void ResizeArray(){
            cout << "Size of Array: "<<endl;
            cin >> *size;

        }
        
};

int main(){

    OR_gate A;
    A.initSize();
    A.input();
    A.printInput();
    OR_gate B=A;
    A.output();

    return 0;
}