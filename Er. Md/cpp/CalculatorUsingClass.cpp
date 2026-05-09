#include<iostream>
#include<math.h>
using namespace std;

class calculator {
	private:
		float a,b;
	public:
		void show() {
			cout<<"Enter The First number :-"<<endl;
			cin>>a;
			cout<<"Enter The second number :-"<<endl;
			cin>>b;
			
		}
		float add() {
			return a+b;
		}
		float sub() {
			return a-b;
		}
		float multi() {
			return a*b;
		}
		float dev() {
			if(b==0) {
				cout<<"Error";
				return 0;
			}
			else {
				return a/b;
			}
		}
};

int main() {
	calculator c;
	int h;
	do{
	
	cout<<"Enter 1 for Addition"<<endl;
	cout<<"Enter 2 for subtraction"<<endl;
	cout<<"Enter 3 for Multiplication"<<endl;
	cout<<"Enter 4 for divide"<<endl;
	cout<<"Choose any number by using 1-4..";
	
	cin>>h;
	switch(h) {
		case 1:
			c.show();
			cout<<"Result   "<<c.add()<<endl;
			break;
		case 2:
			c.show();
			cout<<"Result   "<<c.sub()<<endl;
			break;
		case 3:
			c.show();
			cout<<"Result   "<<c.multi()<<endl;
			break;
		case 4:
			c.show();
			cout<<"Result   "<<c.dev()<<endl;
			break;
		default:
			cout<<"Wrong Operator ";	
	}
}
while(h >= 1 && h <= 4);
	return 0;
}

