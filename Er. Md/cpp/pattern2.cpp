#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter the number:";
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=2*n-1;j++){
			cout<<" ";
		}
		for(int j=1;j<=n-i;i++){
		cout<<"*";
		}
	cout<<endl;
	}
	return 0;
}
