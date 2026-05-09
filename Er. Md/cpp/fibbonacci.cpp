#include<iostream>
using namespace std;

int fib(int n) {
	if(n<=1) {
		return n;
	}
	else {
		return fib(n-1)+ fib(n-2);
	}
}

void fibseries(int m) {
	for(int i=0;i<m;++i) {
		cout<<fib(i)<<" , ";
	}
	cout<<endl;
}

int main() {
	int m;
	cout<<"ENter The number which you are converting Fibbonacci :";
	cin>>m;
	fibseries(m);
	return 0;
}
