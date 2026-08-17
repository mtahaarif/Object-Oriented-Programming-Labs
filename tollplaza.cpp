#include <iostream>
using namespace std;

class Counter{
	private: 
		int count;
	public:
		Counter():count(0){}

	int getcount(){
		return count;
	}

	void operator ++(){ 
		count=count+1;
	}
};	// END OF CLASS 

int main(){ 
	Counter c1, c2;
		cout<<"\nc1="<<c1.getcount();
		cout<<"\nc2="<<c2.getcount();

		++c1; //prefix
		++c2; //prefix
		++c2; //translated to 	// c2.operator++() by 		         //compiler
			cout<<"\nc1="<<c1.getcount();
			cout<<"\nc2="<<c2.getcount();
	return 0;
}

