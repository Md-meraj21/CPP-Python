#include<iostream>
using namespace std;
int main(){
	int n,increase;
	cout<<"Enter a number :";
	cin>>n;
	for(int i=1;i<n;i++){
		for(int j=1;j<i;j++){
//			cout<<"*";   This one is print only one *
			cout<<increase<<" ";  //This one is print 1,2,3..... in sequence.
			increase++;
		}
		cout<<endl;
	}
	return 0;
}
