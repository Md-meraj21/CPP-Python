//single Inheritence
#include<iostream> 
using namespace std;

class Book {
	public:
		Book() {
			cout<<"K .C Verma"<<endl;
		}
};

class read:public Book {
	public:
		read() {
			cout<<"Mr. sinha"<<endl;
		}
};

int main() {
	read e;
	return 0;
}
