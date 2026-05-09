#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int empId;
    double salary;

public:
    string name;
    string department;
    
    Employee(int id, string empName, string empDepartment, double empSalary) {
        empId = id;
        name = empName;
        department = empDepartment;
        salary = empSalary;
    }

   
    void displayDetails() const {
        cout << "Employee ID: " << empId << endl;
        cout << "Name: " << name << endl;
        cout << "Department: " << department << endl;
        cout << "Salary: " << salary << endl;
    }

    double GrossSalary() 
	const {
        double a = 0.2 * salary; 
        return salary + a;
    }
};

int main() {
    Employee emp(21, "Md Meraj", "Cyber_Sequrity", 141);

    emp.displayDetails();
    cout << "Gross Salary: " << emp.GrossSalary() << endl;

    return 0;
}

