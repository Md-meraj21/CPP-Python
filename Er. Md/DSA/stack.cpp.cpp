#include<iostream>
using namespace std;
int maxsize=6;
int stack[6];
int top =-1;
int full(){
	if(top==maxsize){
		return 1;
	}
	else {
		return 0;
	}
}
int push(int data){
	if(!full()){
		top +=1;
		stack[top]=data;
	}
	else{
		cout<<"Wrong";
	}
}
int main(){
	push(12);
	push(1);
	push(2);
	push(122);
	push(121);
	cout<<"Stack :---"<<"{";
	for(int i=0;i<6;i++){
		cout<<stack[i]<<",";
	}
	cout<<"}";
}
