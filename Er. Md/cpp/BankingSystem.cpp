#include<iostream> 
using namespace std;
class Bank {
	private:
		double an;
		float balance;
		void declear() {
			cout<<"account number is :-"<<an<<endl;
			cout<<"Balance is :-"<<balance<<endl;
		}
	public:
		string accountHolder;
		float deposit;
		float withdraw;
		float displayBalance;
		void show() {
			cout<<"Acnum :- "<<accountHolder<<endl;
			cout<<"The deposit is:-"<<deposit<<endl;
			cout<<"Withdraw :-"<<withdraw<<endl;
			cout<<"display the balance :-"<<displayBalance<<endl;
			declear();
		}
		
};
int main() {
	Bank v;
	v.an = 45392;
	v.balance = 134;
	v.accountHolder ="Sonu Nigam";
	v.deposit =1358.3;
	v.withdraw =435.6;
	v.displayBalance=v.deposit - v.withdraw;
	v.show();
	v.declear();
	return 0;
	
}
