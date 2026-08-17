#include <iostream>
#include <cmath>
#define PI 3.141592653589793
using namespace std;

class sterling{
    private:
        long pound;
        int shilling;
        int pence;
    public:
        sterling(long p=0, int s=0, int pe=0): pound(p), shilling(s), pence(pe) {
            while(shilling>=20){
                shilling -= 20;
                pound+=1;
            }
            while(pence>=100){
                pence -= 100;
                pound+=1;
            }
        }

        void display(){
            cout << "Sterling: " << pound <<". " << shilling <<". " << pence <<endl;
        }
        sterling operator+(sterling &S1){
            sterling S2;
            S2.pound = pound+S1.pound;
            S2.shilling = shilling+S1.shilling;
            S2.pence=pence+S1.pence;

                while(S2.shilling>=20){
                    S2.shilling -= 20;
                    S2.pound+=1;
                }
                while(S2.pence>=100){
                    S2.pence -= 100;
                    S2.pound+=1;
                }
            return S2;   
        }

        sterling operator-(sterling &S1){
            sterling S2;
            S2.pound = pound-S1.pound;
            S2.shilling = shilling-S1.shilling;
            S2.pence=pence-S1.pence;

                while(S2.shilling<0){
                    S2.shilling += 20;
                    S2.pound-=1;
                }
                while(S2.pence<0){
                    S2.pence += 100;
                    S2.pound-=1;
                }
            return S2;   
        }

        sterling operator/(sterling &S1){
            sterling S2;
            S2.pound = pound/S1.pound;
            S2.shilling = shilling/S1.shilling;
            S2.pence=pence/S1.pence;
            return S2;   
        }

        sterling operator*(sterling &S1){
            sterling S2;
            S2.pound = pound*S1.pound;
            S2.shilling = shilling*S1.shilling;
            S2.pence=pence*S1.pence;

                while(S2.shilling>=20){
                    S2.shilling -= 20;
                    S2.pound+=1;
                }
                while(S2.pence>=100){
                    S2.pence -= 100;
                    S2.pound+=1;
                }
            return S2;   
        }

};

int main(){
    sterling S1(100,40,100);
    S1.display();
    return 0;
}




