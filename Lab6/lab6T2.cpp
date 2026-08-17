#include <iostream>
#include <typeinfo>
using namespace std;

template <class T>
class MyVector{
    private:
        int size;
        T *arr=new T[size];
    
    public:
        MyVector(int s=0) : size(s){
            for (int i=0; i<size; i++)
                arr[i] =0;

        }

        ~MyVector(){
            delete[] arr;
        }

        void input(){
            cout << "Enter the value of " << size << " elements: "<<endl;
            for (int i=0; i<size; i++)
                cin >> arr[i];

        }

        void output(){
            cout << "Array: {";
            for (int i=0; i<size; i++)
                cout << arr[i] << ", ";
            cout << "}"<<endl;

        }

        int Capacity(){
            return size;
        }

        int Size(){
            int s=0;
            for (int i=0; i<size; i++){
                if (arr[i]!=0)
                    s++;
                else;
            }
            return s;
        }

        string empty(){
            for (int i=0; i<size; i++){
                if (arr[i]!=0)
                    return "False";
            }
                return "True";
        }

        T at(int i){
            return arr[i];
        }

        T front(){
            return arr[0];
        }

        T back(){
            return arr[size-1];
        }

        void push_back(T A){
            size++;
            arr[size-1]=A;

        }

        void pop_back(){
            arr[size-1]=0;
            size--;
        }

        void clear(){
            for (int i=0; i<size; i++)
                arr[i] =0;
        }

        void resize(int n_size){

            if (n_size>size){
                cout << "Enter new elements: "<<endl;
                for(int i=size;i<n_size;i++)
                    cin >> arr[i];
                size=n_size;
            }

            else{
                for (int i=n_size;i<size;i++)
                    arr[i] =0;
                size=n_size;

            }
        }
    
};

int main(){
    MyVector <int> arr1(5);
        arr1.input();
        arr1.output();
        arr1.resize(7);
        cout <<"Capacity: " <<arr1.Capacity()<< endl;
        arr1.output();
        arr1.clear();
        cout << "Size: "<<arr1.Size() << endl;
        arr1.output();

    


    return 0;
}