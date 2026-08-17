#include <iostream>
using namespace std;

template <class T>
class Array{
    private:
        int size;
        T *arr=new T[size];
    
    public:
    Array(int s=0) : size(s){}

        void input(){
            cout << "Enter the value of " << size << " elements: "<<endl;
            for (int i=0; i<size; i++)
                cin >> arr[i];

        }

        void print(){
            cout << "Array: {";
            for (int i=0; i<size; i++)
                cout << arr[i] << ", ";
            cout << "}"<<endl;

        }

        T average(){
            T average =0;
            for (int i=0; i<size; i++)
                average += arr[i];
            average /= size;
            return average;
        }
};

int main(){
    Array <int> arr1(5);
    Array <double> arr2(5);
    Array <float> arr3(5);
    
        arr1.input();
        arr1.print();
        cout << "Average: " << arr1.average()<<endl;
        
            arr2.input();
            arr2.print();
            cout << "Average: " << arr2.average()<<endl;

                arr3.input();
                arr3.print();
                cout << "Average: " << arr3.average()<<endl;

    return 0;
}