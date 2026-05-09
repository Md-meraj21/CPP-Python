#include <iostream>
using namespace std;

int value = 5;

class Parent {
protected:
    int value;

public:
    Parent() : value(15) {}
};

class Child : public Parent {
protected:
    int value;

public:
    Child() : value(25) {}

    void display() {
        cout << value; // LINE-1
    }
};

int main() {
    Child c;
    c.display();
    return 0;
}
//int main()
//{
//	child c;
//	c.display();
//	return 0;
//}
