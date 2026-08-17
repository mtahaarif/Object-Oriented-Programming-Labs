#include<iostream>
using namespace std;
float Parallel(float arr[], int &size);
float Series(float arr[], int &size);
void input(float arr[], int &size,int &choice);
int main(){
    int a;
    cout << "Input choice" << endl<<"1.Resistance" << endl<<"2.Capacitor" <<endl;
        cin >> a;
    cout << "Enter the number of Components: "<<endl;
    int size;
    cin >> size;
    float *arr = new float[size];
    input (arr,size,a);
    if (a ==1){
        cout << "Series: "<< Series(arr,size) << endl;
        cout << "Parallel: "<< Parallel(arr,size) << endl;
    }
    else{

        cout << "Parallel: "<< Series(arr,size) << endl;
        cout << "Series: "<< Parallel(arr,size) << endl;
    
    return 0;
    }
}
void input(float arr[], int &size,int &choice){
    string C;
    if (choice==1)
        C="R";
    else
        C="C";
    for (int i=0; i<size; i++){
        cout << C  << i+1 << ": "<< endl;
        cin >> arr[i];
    }
}

float Parallel(float arr[], int &size){
    float parallel=0;
    for (int i=0; i<size; i++){
        float x = 1/arr[i];
        parallel+=x;
    }
    parallel=1/parallel;
    return parallel;

}

float Series(float arr[], int &size){
    float parallel=0;
    for (int i=0; i<size; i++){
        parallel+=arr[i];
    }
    return parallel;

}
