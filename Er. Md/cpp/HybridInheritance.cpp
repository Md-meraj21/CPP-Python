// Hybrid Inheritance
#include<iostream>
using namespace std;

class FreeFire {
	public:
		FreeFire() {
			cout<<"Best game "<<endl;
		} 
};

class player {
	public:
		player() {
			cout<<"Best Exprience"<<endl;
		}
};

class me:public FreeFire,public player {
	public:
		me() {
			cout<<"Play All Games"<<endl;
		}
};

class phone : public me {
	public:
		phone() {
			cout<<"My phone is broken"<<endl;
		}

};
int main() {
	phone Q;
	return 0;
}
