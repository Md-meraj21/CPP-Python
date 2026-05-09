//Multilevel Inheritance
#include<iostream>
using namespace std;

class laptop {
	public:
		laptop() {
			cout<<"Lenovo Laptop"<<endl;
		}
};

class game:public laptop {
	public:
		game() {
			cout<<"It is a gaming type laptop"<<endl;
		}
};

class player:public game {
	public:
		player() {
			cout<<"it's all type playing in the media"<<endl ;
		}
};
int main() {
	player ob;
	return 0;
}
