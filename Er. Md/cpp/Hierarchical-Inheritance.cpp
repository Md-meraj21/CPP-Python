//Hierarchical Inheritance
#include<iostream>
using namespace std;

class Ben10 {
	public:
		Ben10() {
			cout<<"Ben is a boy"<<endl;
		}
};
class Watch:public Ben10 {
	public:
		Watch() {
			cout<<"Command for Convrt Alians"<<endl;
		}
};

class Grandpa:public Ben10 {
	public:
		Grandpa() {
			cout<<"Ben's Grandpaa is a plumber"<<endl;
		}
}; 

class Tv:public Ben10 {
	public:
		Tv() {
			cout<<"It is a Cartoon"<<endl;
		}
};


int main() {
	Watch o1;
	Grandpa o2;
	Tv o3;
	return 0;
}
