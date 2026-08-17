#include <iostream>
using namespace std;
class Storage{
    protected:
        string mount;
        int size;
        int s;
        string **playlist=new string*[size];
    public:

        virtual string gettype() { return ""; };  
        friend class Audio_Player;

};

class CD:public Storage{
    private:
        string type;

    public:

        CD(string t):type(t){
        size =0;
        s=0;
        for (int i = 0; i <= size; i++)
            playlist[i] = new string[s];

        }

        string gettype(){
            return type;
        };  
};

class USB:public Storage{
    private:
        string storage;


    public:

        USB(string t):storage(t){
            size =5;
            s=0;
        for (int i = 0; i <= size; i++)
            playlist[i] = new string[s];
        }

        string gettype(){
            return storage;
        };  
};

class Audio_Player{
    private:
        string manufactr;
        int model_num;
        static int count;
        string power;
        int sel,psel;
    
    public:
        Audio_Player(){
            power = "ON";
            model_num = ++count;
            sel=0;
            psel=0;

        }

        void Mount(Storage &C1){

                string S1= type_check(C1);

                if (S1=="Pass"){
                    cout << S1 << "! Storage Mounted! " << endl;
                    C1.mount="Mounted";
                }
                else
                    cout  << S1 << endl;
            }
        void addPlaylist(Storage &C1){
                C1.size++; //error
                cout << "Enter Playlist Name: " << endl;
                cin >> C1.playlist[C1.size][0];
        }
        void addSong(Storage &C1){
                C1.s++; //error
                cout << "Enter Song Name: " << endl;
                cin >> C1.playlist[C1.size][C1.s];
        }

        void nextsong(Storage &C1){
            sel++; 
            psel;
            cout << "Now Playing: " << endl;
            cout << C1.playlist[psel][sel] << endl;
        }

        void previoussong(Storage &C1){
            sel--; 
            psel;
            cout << "Now Playing: " << endl;
            cout << C1.playlist[psel][sel] << endl;
        }

        void nextPlaylist(Storage &C1){
            sel=0;
            psel++;
            cout << "Now Playing: " << endl;
            cout << C1.playlist[psel][sel] << endl;
        }

        void previousPlaylist(Storage &C1){
            sel=0;
            psel--;
            cout << "Now Playing: " << endl;
            cout << C1.playlist[psel][sel] << endl;
        }

        string type_check(Storage &C1){

            if (C1.gettype() =="MP3")
                return "Pass";

            else if (C1.gettype() =="16GB")
                return "Pass";
            else
                return "\n INVALID DISC ! \n";

        }

        void turn_off() {
            power = "OFF";
        }

        void turn_on() {
            power = "ON";
        }
        void display_songs(Storage &C1){
            for (int i=0; i<C1.size;i++){
                cout << "Playlist number "<< i+1 << ": "<< C1.playlist[i][0]<<endl;
                for (int j=1;j<C1.s;j++)
                    cout << j<< ". " <<  C1.playlist[i][j]<<endl;
            }

        }

};


int Audio_Player::count =0;


int main(){

    Storage *S1= new CD("MP3");
    Audio_Player A1;
    A1.Mount(*S1);
    A1.addPlaylist(*S1);
    A1.addSong(*S1);
    A1.addSong(*S1);    
    A1.addSong(*S1);
    cout << "Pass"<<endl;
    A1.display_songs(*S1);

}
