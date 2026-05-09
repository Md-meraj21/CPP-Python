#include<iostream>
using namespace std;
int main(){
	int m,n;
	//m=even, n=odd;
	cout<<"Enter m :";
	cin>>m;
	cout<<"Enter n :";
	cin>>n;
	int summ=0;
	int sumn=0;
	for(;m<n;m++){
		if(m%2==0){
			summ+=m;
		}
		else{
			sumn+=m;
		}
	}
	cout<<"Even is :"<<summ<<endl;
	cout<<"Odd is:"<<sumn<<endl;
	return 0;
}
