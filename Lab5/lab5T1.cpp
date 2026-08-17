#include <iostream>
using namespace std;

class SN{

    private:
        static int count;
        int id;  
    
    public:

    SN(){
        id=++count;
    }

    void getSN(){
        cout << "I am Object Number: " << id << endl;
    }

};
int SN::count =0;  

int main(){

    SN S1, S2, S3;
    S1.getSN();
    S2.getSN();
    S3.getSN();

return 0;
}