#include<iostream>
using namespace std;
int main(){
	int n=4;
//	for(int i=1;i<=n;i++){
//		char ch = 'A';   //store char
//		for(int j=1;j<=n;j++){
//			cout<<j; //print given numbers.
//			cout<<ch;  //print char
//			ch++;     //charactor  increase
//		}
//		cout<<endl;
//	}
	int num=1;
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			cout<<num<<" ";
			num++;
		}
		cout<<endl;
	}
	return 0;
}
