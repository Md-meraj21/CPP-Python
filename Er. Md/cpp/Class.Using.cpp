#include<iostream>
using namespace std;
class car {
	public:
		string brand;
		string model;
		int year;
		void printcar() {
			cout<<"Hi i am there :- "<<brand<<endl;
			cout<<"Hello :-" <<model<<endl;
			cout<<"Saal :-"<<year;
		}
		
};
int main() {
	car Car1;
	Car1.brand = "Mahindra";
	Car1.model = "x034";
	Car1.year = 2005;
	Car1.printcar();
	return 0;
}
