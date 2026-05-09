#include<iostream>
#include<vector>
using namespace std;
int main() {
	vector<int>v;
	cout<<"Enter The Element : ";
	for(int i =0; i<5;i++) {
		int ele;
		cin>>ele;
		v.push_back(ele);
	}
	//Only For loop
	for(int i =0;i<v.size();i++) {
		cout<<v[i]<<" ";
	}
	cout<<endl;
	//insert any element
	v.insert(v.begin()+2,6);
	//For Each Loop
	for(int ele : v) {
		cout<<ele<<" ";
	}
	cout<<endl;
	//erase element
	v.erase(v.begin()-2);
	
	//While Loop
	int index =0;
	while (index<v.size()) {
		cout<<v[index++]<<" ";
		
	}
	return 0;
}
