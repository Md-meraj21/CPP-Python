//from the user to enter two integer x,y calculate the expression ask 
//the user for another int z to compare with result use relational to 
//determine is result is greater then less then and = z; result is (x+y)*(x-y)
#include<iostream>
using namespace std;
int main()
{
	int x,y,z;
	cout<<"Enter the X:";
	cin>>x;
	cout<<"Enter the y:";
	cin>>y;
	int result=(x+y)*(x-y);
	cout<<"Your result: "<<result<<endl;
	cout<<"Enter z:-";
	cin>>z;
	if(result<z)
	{
		cout<<"z is Big"<<endl;
	}
	else if(result>z) 
	{
		cout<<" Z is small"<<endl;
	}
	else
	{
		cout<<"Equal"<<endl;
	}
	return 0;
}
