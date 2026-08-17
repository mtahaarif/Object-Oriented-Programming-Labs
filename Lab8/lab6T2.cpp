#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
template <class T>

class MyVector: public vector<T> {
    protected:
        T* DV;
        int Size;

    public:
        MyVector(int s): Size(s){
            DV = new T [Size];
            cout << "Enter the values of the vector: "<<endl;
            for (int i = 0; i < Size;i++)
                cin >> DV[i];
        }
    
        ~MyVector(){
            delete[] DV;
        }

        MyVector (const MyVector& A1) {
            Size = A1.Size;
            DV = new T[Size];
            for (int i = 0; i < Size; ++i) {
                DV[i] = A1.DV[i];
            }
        }

        MyVector& operator=(const MyVector& A1) {
            Size = A1.Size;
            DV = new T[Size];
            for (int i = 0; i < Size; ++i)
                DV[i] = A1.DV[i];
            return *this;
        }

        T operator[](int i){
            if (i > (Size-1)){
                cout << "Out of Range!" << endl;
                return -1;
            }
            else
                return DV[i];
        }

        double magnitude(){
            double m=0;
            for (int i = 0 ; i < Size ; ++i)
                m+= DV[i]*DV[i];         
            return sqrt(m);

        }

        double dotProduct(const MyVector& A1) const{
            double m=0;
            for (int i = 0 ; i < Size ; ++i)
                m+= DV[i]*(A1.DV[i]); 
            return m;

        }

        void output(){
        for (int i = 0 ; i < Size ; ++i)
                cout  << DV[i] << " ";
            cout << endl;

        }

        void push_back(T a){
            Size += 1;
            DV[Size - 1] = a;
        
        }
        void pop_back(){
            Size -= 1;
        }

        int size(){
            return Size;
        }


    void resize(int newsize){

        if (newsize>Size){ 
            for(int i=Size;i<newsize;i++)
                cin >> DV[i];
                Size=newsize;
            }

        else
            Size=newsize;

    }

    void reserve() {
        T tempt;
        for(int i=0;i<Size;i++){
            if (i<=(Size -1 -i)){
                tempt = DV[i];
                DV[i]=DV[Size -1 -i];
                DV[Size -1 -i]= tempt;
            }
        }
    }
};

int main(){
    MyVector<int> a(5),b(6);
        cout << "Vector A: ";
        a.output();

    cout << "Vector B: ";
        b.output();

    cout << "Pushback: ";
        a.push_back(2);
        a.output();
        a.pop_back();

    cout<<"popback: ";
        a.output();
        a.resize(3);

    cout << "Resized: ";
        a.output();
        a.reserve();

    cout << "Reserve: ";
        a.output();

    cout << "A: ";
    a.output();
    cout << "B: ";
    b.output();
    a.swap(b);
    cout << "New A: ";
    a.output();
    cout << "New B: ";
    b.output();
    cout << "Magnitude A: "<< a.magnitude()<<endl;
    cout << "Magnitude B: "<< b.magnitude()<<endl;

    
    return 0;
}