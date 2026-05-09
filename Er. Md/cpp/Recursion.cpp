#include<iostream>
using namespace std;
 //We use recursion
 
int Recursion(int m){ 
	if(m>0){
		return m + Recursion(m-1);
	}
	else {
		return 0;
	}
}
//We use Factorial

int Factorial(int n) {   
	if(n==0||n==1){
		return 1;	
	}
	else {
		return n * Factorial(n-1);
	}
}
//we use Fibonacci 

int Fibonacci(int n) {   
	if(n==1 ||n==0) {
		return n;
	}
	else {
		return (Fibonacci(n-1)+Fibonacci(n-2));
	}
	}
int main() {
	//Call Fibonacci
	int a;
	int i=0;
	cout<<"Enter The number :";
	cin>>a;
	cout<<"Your Fibonacci is : ";
	while(i<a){
		cout<<" "<<Fibonacci(i);
		i++;
	}
	cout<<endl;
	
	//Call Factorial
	
	int result = Factorial(a);  //Call Recursion in Factorial
	cout<<"The Factorial Is :"<<result<<endl;
	
	//Call Recursion
	
	int Ans = Recursion(a);  // call recursion
	cout<<"The Recursion is:"<<Ans<<endl;
	return 0;
}
