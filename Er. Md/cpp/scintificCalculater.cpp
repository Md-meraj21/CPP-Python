#include<iostream>
#include<cmath>
#include<string>
using namespace std;
void addtion(){
double n;
double add=0;
while(n!=0) {
	
	cout<<"Enter  Number :";
	cin>>n;
	add+=n;
}
cout<<add<<endl;
}
void subtraction(){
	double n,m;
	cout<<"Enter 1st Number :";
	cin>>n;
	cout<<"Enter 2st Number :";
	cin>>m;
	cout<<"subtraction :"<<n-m<<endl;
}
void multiplication(){
	double n,m;
	cout<<"Enter 1st Number :";
	cin>>n;
	cout<<"Enter 2st Number :";
	cin>>m;
	cout<<"multiplication :"<<n*m<<endl;
}
void divide(){
	double n,m;
	cout<<"Enter 1st Number :";
	cin>>n;
	cout<<"Enter 2st Number :";
	cin>>m;
	cout<<"devide :"<<n/m<<endl;
}
void module(){
	int n,m;
	cout<<"Enter 1st Number :";
	cin>>n;
	cout<<"Enter 2st Number :";
	cin>>m;
	cout<<"The Answer is :"<<n%m<<endl;
}
void squre(){
	double x;
	cout<<"Enter any Number :";
	cin>>x;
	cout<<"Squre is :"<<x*x<<endl;
}
void squreRoot(){
	double n;
	cout<<"Enter Root  :";
	cin>>n;
	cout<<"SqureRoot is :"<<sqrt(n)<<endl;
}
void power(){
	double n,m;
	cout<<"Enter Base :";
	cin>>n;
	cout<<"Enter Power :";
	cin>>m;
	cout<<"Power is :"<<pow(n,m)<<endl;
}
void sin(){
	int c;
	do{	
		cout<<"1)Radian"<<endl<<"2)degree"<<endl<<"\t\t\t\tExit -->>press 3"<<endl;
		cout<<"Choose any One : ";
		cin>>c;
		switch(c){
			case 1:
				double a;
				cout<<"Enter sin Angle to get Radian :";
				cin>>a;
				cout<<"Sin("<<a<<") : "<<sin(a)<<endl;
				break;
			case 2:
				double s;
				cout<<"Enter sin Angle to get degree :";
				cin>>s;
				cout<<"Sin("<<s<<") : "<<sin(s*(3.1415/180))<<endl;
				break;	
		}
	} while(c !=3);
}
void cosine(){
		int c;
	do{	
		cout<<"1)Radian"<<endl<<"2)degree"<<endl<<"\t\t\t\tExit -->>press 3"<<endl;
		cout<<"Choose any One : ";
		cin>>c;
		switch(c){
			case 1:
				double a;
				cout<<"Enter Cos Angle to get Radian :";
				cin>>a;
				cout<<"cos("<<a<<") : "<<cos(a)<<endl;
				break;
			case 2:
				double s;
				cout<<"Enter Cos Angle to get degree :";
				cin>>s;
				cout<<"Cos("<<s<<") : "<<cos(s*(3.1415/180))<<endl;
				break;	
		}
	} while(c !=3);
}

void tan(){
		int c;
	do{
		
		cout<<"1)Radian"<<endl<<"2)degree"<<endl<<"\t\t\t\tExit -->>press 3"<<endl;
		cout<<"Choose any One : ";
		cin>>c;
		switch(c){
			case 1:
				double a;
				cout<<"Enter Tan Angle to get Radian :";
				cin>>a;
				cout<<"Tan("<<a<<") : "<<tan(a)<<endl;
				break;
			case 2:
				double s;
				cout<<"Enter tan Angle to get degree :";
				cin>>s;
				cout<<"Tan("<<s<<") : "<<tan(s*(3.1415/180))<<endl;
				break;	
		}
	} while(c !=3);

}

void log(){
	double x;
	cout<<"Enter Base :";
	cin>>x;
	cout<<"The Answer is :"<<log(x)<<endl;
}

int main() {
	
	 int choice;
    do {
    	cout<<"..................***************.........................."<<endl;
    	cout<<"                     Calculater                             "<<endl;
    	cout<<"...................***************............................"<<endl;
    	
        cout << " Calculator Menu:"<<endl;
        cout << "1)addtion"<<endl<<"2)subtraction"<<endl<<"3)multiplication"<<endl<<"4)divide"<<endl<<"5)squre"
        <<endl<<"6)squreRoot"<<endl<<"7)power"<<endl<<"8)sin"<<endl<<"9)cosine"<<endl<<"10)tan"<<endl
		<<"11)log"<<endl<<"12)Module"<<endl<<"\t\t\t\t\tExit ---> press  14"<<endl;
        cout << "Enter your choice : ";
        cin >> choice;

        switch(choice){
        	case 1: addtion(); break;
        	case 2:	subtraction(); break;
			case 3:	multiplication(); break;
			case 4:	divide(); break;
			case 5: squre(); break;
			case 6: squreRoot(); break;
			case 7:	power(); break;
			case 8:	sin(); break;
			case 9:	cosine(); break;
			case 10:	tan(); break;
			case 11:	log(); break;
			case 12:	module(); break;
			default:	cout<<"Wrong Operator or Exit"<<endl;
		}
    }
	 while (choice != 14);
		
    return 0;
}
