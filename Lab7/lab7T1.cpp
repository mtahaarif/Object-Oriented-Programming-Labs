#include <iostream>
using namespace std;

class Television{
    private:
        int volume;
        int channel;
        string mode;
        string TV_input;

    public:

    Television(int v=0, int c=0, string T=""){
        volume = v;
        channel = c;
        TV_input = T;
        mode = "on";
    }

    Television(Television &T1){
        volume = T1.volume;
        channel = T1.channel;
        mode = T1.mode;
        TV_input = T1.TV_input;
        
    }

    ~Television(){
        mode = "off";
    }

    friend class Remote;
};

class Remote{
    public:

        void setChannel(Television &T1, int C1){
            T1.channel = C1;
        }

        void setVolume(Television &T1, int V1){
            T1.volume = V1;

        } 

        void VolumeUp(Television &T1, int V1=0){
            if (V1 != 0)
                T1.volume += V1;
            else 
                T1.volume++;

        } 

        void VolumeDown(Television &T1, int V1=0){
            if (V1 != 0)
                T1.volume -= V1;
            else 
                T1.volume--;

        }

        void channelUp(Television &T1, int V1=0){
            if (V1 != 0)
                T1.channel += V1;
            else 
                T1.channel++;

        } 

        void channelDown(Television &T1, int V1=0){
            if (V1 != 0)
                T1.channel -= V1;
            else 
                T1.channel--;

        }

        void viewSettings(Television &T1){
           
            if (T1.mode =="off")
                cout << "TV is off" << endl;
            
            else{
                cout << "Volume: " << T1.volume << endl;
                cout << "Channel: " << T1.channel << endl;
                cout << "Mode: " << T1.mode << endl;
                cout << "TV input: "<< T1.TV_input << endl;
            }

        }

        void input(Television &T1){

            cout << "Select TV input: "<< endl;
            cout << "1. Cable "<<endl;
            cout << "2. Broadcast "<<endl;
            cout << "3. VCR "<<endl;
            int *i=new int;
            cin >> *i;

            if (*i ==1)
                T1.TV_input = "Cable";  

            if (*i ==2)
                T1.TV_input = "Broadcast";

            if (*i ==3)
                T1.TV_input = "VCR";
            
        }

};

int main(){
    Television T1;
    Remote R1;
    R1.viewSettings(T1);

    for (int i=0; i<=5;i++)
        R1.channelUp(T1);
    R1.input(T1);
    R1.setVolume(T1,50);
    R1.viewSettings(T1);

    return 0;

}