#include<iostream>
using namespace std;
void odd(){ cout<<"odd is :";
		
	for(int i=1;i<=19;i+=2)
	{
		cout<<i<<",";
	}
//	1,3,5 ......
	cout<<endl;
}
void even(){
		cout<<"even is :";
	for(int j=2;j<=20;j+=2){
		
		cout<<j<<",";
	}
//	2,4,6 .....
	cout<<endl;
}
void multi(){
	cout<<"multiply is :";
	for(int p=1;p<=10;++p){
		cout<<p*p<<",";
	}
//	1,4,9,16 ......
	cout<<endl;
}
void decimal(){
	cout<<"decimal is :";
	for (float d=1.5;d<=15;d+=1.5) {
        cout << d << ",";
    }
//    1.5,3.0,4.5 ........
    cout<<endl;
}
void five(){
	cout<<"Table of Five :";
	for(int f=5;f<=50;f+=5){
		cout<<-f<<",";
	}
//	5,10,15 ........
	cout<<endl;
}
int main(){
	decimal(); //d
	five();  //e
	multi(); //c
	odd(); //a
	even(); //b
}
