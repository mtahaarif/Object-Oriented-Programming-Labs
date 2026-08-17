#include <iostream>
using namespace std;

class DataArray {
    private:
        int *size=new int;
        char *array=new char[*size];
    
    public:
    DataArray(int D=0){
        *size=D;
        for (int i=0; i<*size; i++)
            array[i]= 0;
    }

        DataArray(DataArray &P1){
        *(size)=*(P1.size);
        for (int i=0; i<*size; i++)
            array[i]= P1.array[i];
    }

    ~DataArray(){
        delete[] array;
        delete size;
    }

        void ResizeArray(){
            cout << "Size of Array: "<<endl;
            cin >> *size;

        }
        void SetValues(){
            cout << "Enter Elements of Array" << ": ";
            for (int i=0;i<*size;i++){
                cin >> array[i];

            }
        }

        void ShowArray() {
            cout << "Array: {";
            for (int i=0;i<*size;i++){
                if (i!=*size-1)
                    cout << array[i]<< " , ";
                else   
                    cout << array[i];

            }
                cout << "}"<< endl;
    }
};

int main(){
    
    DataArray A1(3);
    A1.SetValues();
    A1.ShowArray();
    DataArray A2 = A1;
    A2.ResizeArray();
    A1.ShowArray();
    A2.ShowArray();

}