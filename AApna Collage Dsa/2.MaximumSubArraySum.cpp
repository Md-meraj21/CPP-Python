#include<iostream>
using namespace std;
int main(){
	int n=5;
	int arr[5]={1,4,5,7,8};
	int maxsum = INT_MIN; //search max value
	for(int i=0;i<n;i++){
		for(int j=i;j<n;j++){
		int minsum =minsum + arr[j];  
		maxsum =max(minsum,maxsum);		//using max library 
	}
}
cout<<"max subArray sum :"<<maxsum<<endl;
return 0;
}
