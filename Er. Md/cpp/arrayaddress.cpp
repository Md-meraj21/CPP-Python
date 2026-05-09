#include<iostream>
using namespace std;
int main(){
	int a;
	int arr[]={1,3,4,6,7,8};
	a=sizeof(arr)/sizeof(arr[5]);
	for(int i=0;i<=a;++i){
		cout<<"Element :"<<arr[i]<<","<<"Adress: "<<&arr[i]<<endl;
	}
	return 0;
}
