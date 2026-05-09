//Multiple inheritence
#include<iostream>
using namespace std;

class Lab1 {
	public:
		Lab1() {
			cout<<"Handle by Anshu"<<endl;
		}
		
};

class lab2 {
	public:
		lab2() {
			cout<<"Handle by Aditya"<<endl;
		}
};

class Labs:public Lab1,public lab2 {
	public:
		Labs() {
			cout<<"Handle by Teachers"<<endl;
		}
};
int main() {
	Labs g;
	return 0;
}
