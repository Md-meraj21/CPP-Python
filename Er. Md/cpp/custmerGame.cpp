#include <iostream>
#include <vector>
#include <string>
using namespace std;

// BLL: Business Logic Layer
vector<string> id_list;
vector<string> name_list;
vector<int> age_list;
vector<string> mob_list;

void addCustomer(string id, string name, int age, string mob) {
    id_list.push_back(id);
    name_list.push_back(name);
    age_list.push_back(age);
    mob_list.push_back(mob);
}

int searchCustomer(string id) {
    for (int i = 0; i < id_list.size(); i++) {
        if (id_list[i] == id) {
            return i;
        }
    }
    return -1;
}

void deleteCustomer(string id) {
    int i = searchCustomer(id);
    if (i != -1) {
        id_list.erase(id_list.begin() + i);
        name_list.erase(name_list.begin() + i);
        age_list.erase(age_list.begin() + i);
        mob_list.erase(mob_list.begin() + i);
    } else {
        cout << "Customer ID not found." << endl;
    }
}

void modifyCustomer(string id, string name, int age, string mob) {
    int i = searchCustomer(id);
    if (i != -1) {
        name_list[i] = name;
        age_list[i] = age;
        mob_list[i] = mob;
    } else {
        cout << "Customer ID not found." << endl;
    }
}

// PL: Presentation Layer
void showCustomer(int i) {
    cout << "Cust ID: " << id_list[i] << " Cust Name: " << name_list[i] << " Cust Age: " << age_list[i] << " Cust Mob: " << mob_list[i] << endl;
    cout << "Welcome to Md's Management System" << endl;
}

int main() {
    while (true) {
        int choice;
        cout << "\nEnter choice:\n1) Add customer\n2) Search\n3) Delete\n4) Modify\n5) Display all\n6) Exit\n";
        cin >> choice;
        cin.ignore(); // To ignore the newline character left in the buffer

        if (choice == 1) { // Add New Customer
            string id, name, mob;
            int age;
            cout << "Enter Cust ID: ";
            getline(cin, id);
            cout << "Enter Cust Name: ";
            getline(cin, name);
            cout << "Enter Cust Age: ";
            cin >> age;
            cin.ignore(); // To ignore the newline character left in the buffer
            cout << "Enter Cust Mob: ";
            getline(cin, mob);
            addCustomer(id, name, age, mob);
            cout << "Customer Added Successfully" << endl;
        } else if (choice == 2) { // Search Customer
            string id;
            cout << "Enter Cust ID to Search: ";
            getline(cin, id);
            int i = searchCustomer(id);
            if (i != -1) {
                showCustomer(i);
            } else {
                cout << "Customer ID not found." << endl;
            }
        } else if (choice == 3) { // Delete Customer
            string id;
            cout << "Enter Cust ID to Delete: ";
            getline(cin, id);
            deleteCustomer(id);
            cout << "Customer Deleted Successfully" << endl;
        } else if (choice == 4) { // Modify Customer
            string id, name, mob;
            int age;
            cout << "Enter Cust ID to Modify: ";
            getline(cin, id);
            cout << "Enter Cust updated name: ";
            getline(cin, name);
            cout << "Enter Cust updated age: ";
            cin >> age;
            cin.ignore(); // To ignore the newline character left in the buffer
            cout << "Enter Cust updated mob: ";
            getline(cin, mob);
            modifyCustomer(id, name, age, mob);
            cout << "Customer Modified Successfully" << endl;
        } else if (choice == 5) { // Display all Customers
            for (int i = 0; i < id_list.size(); i++) {
                showCustomer(i);
            }
        } else if (choice == 6) { // Exit
            cout << "Thanks for using Md's CRM" << endl;
            break;
        } else {
            cout << "Incorrect Choice" << endl;
        }
    }
    return 0;
}

