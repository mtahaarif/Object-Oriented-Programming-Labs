#include <iostream>
#include <string>
using namespace std;

class book{
    private:
        string Title;
        string Author;
        string ISBN;
        string Genre;
        string Avail;
    public:
        book(string t="", string a="" , string i="", string g="", string A="") : Title(t), Author(a), ISBN(i), Genre(g), Avail(A){}
        void checkIn(){
            Avail = "False";

        }

        void checkOut(){
            Avail = "True";
        }
        string status(){
            return Avail;
        }
        void input(){
            cout << "Enter Title: " <<endl;
            cin >> Title;
            cout << "Enter Author: " <<endl;
            cin >> Author;
            cout << "Enter ISBN: " <<endl;
            cin >> ISBN;
            cout << "Enter Genre: " <<endl;
            cin >> Genre;
        }
        void display(){
            cout << "Title: "<<Title<<endl;
            cout << "Author: " <<Author<<endl;
            cout << "ISBN: " <<ISBN<<endl;
            cout << "Status: "<<Avail <<endl;
            cout << "Genre: "<<Genre<<endl<<endl;
        }
        friend class Borrower;
};

class Borrower{
    private:
        string Name;
        string ID;
        int size=0;
        string* B1=new string[5];
    
    public:
    Borrower(string name="",string id="") : Name(name), ID(id) {}
        void Borrow(book b1){
            b1.Avail="False";
            B1[size]=b1.Title;
            size++;
        }
        void list(){
            cout << "List: " << endl;
            for (int i=0; i<size; i++)
                cout <<i+1<<"."<< B1[i] << endl;
            cout << endl;
            
        }
        void Return(book b1){
            b1.Avail="True";
            cout << "Select Book You want to return: " <<endl;
            list();
            int a;
            cin >> a;
            B1[a-1]="";
            for (int i=0; i<size; i++)
                B1[i]=B1[i+1];
            size--;
        }
        void display(){
            cout << "Name: "<< Name <<endl;
            cout << "ID: "<<ID <<endl;

        }

};

int main(){
    book book1("The Catcher in the Rye", "J.D. Salinger", "9780316769174", "Fiction", "True");
    book book2("To Kill a Mockingbird", "Harper Lee", "9780061120084", "Fiction", "True");
    Borrower borrower1("Muhammad Taha", "417609");
    borrower1.Borrow(book1);
    borrower1.Borrow(book2);
    borrower1.list();
    borrower1.Return(book1);
    borrower1.list();
    book1.status();
    book1.display();
    book2.display();
    borrower1.display();
    return 0;
}