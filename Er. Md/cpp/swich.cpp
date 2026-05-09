#include<iostream>
using namespace std;
int main(){
	int day;
	cout<<"Enter day(1-7) or any other else:";
	cin>>day;
	switch(day){
		case 1:
			cout<<"Monday"<<endl;
			break;
		case 2:
			cout<<"Tuesday"<<endl;
			break;
		case 3:
			cout<<"Wednesday"<<endl;
			break;
		case 4:
			cout<<"Thursday"<<endl;
			break;
		case 5:
			cout<<"friday"<<endl;
			break;
		case 6:
			cout<<"saturday"<<endl;
			break;
		case 7:
			cout<<"sunday"<<endl;
			break;
		default:
			cout<<"Lal Tamater bare majedar"<<endl;
			break;
	}
	return 0;
}
