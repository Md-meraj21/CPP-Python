#include <iostream>
#define MAX 100

using namespace std;

int stack[MAX];
int top = -1;

bool isEmpty() {
    return top == -1;
}

bool isFull() {
    return top == MAX - 1;
}

void push(int value) {
    if (isFull()) {
        cout << "Stack is full. Cannot push " << value << endl;
    } else {
        stack[++top] = value;
        cout << value << " pushed onto stack." << endl;
    }
}

int pop() {
    if (isEmpty()) {
        cout << "Stack is empty. Cannot pop." << endl;
        return -1;
    } else {
        return stack[top--];
    }
}

void display() {
    if (isEmpty()) {
        cout << "Stack is empty." << endl;
    } else {
        cout << "Stack elements: ";
        for (int i = 0; i <= top; i++) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    cout << "Popped element: " << pop() << endl;
    display();
    return 0;
}


using namespace std;

int stack[MAX];
int top = -1;
bool isEmpty() {
    return top == -1;
}
bool isFull() {
    return top == MAX - 1;
}

void push(int value) {
    if (isFull()) {
        cout << "Stack is full. Cannot push " << value << endl;
    } else {
        stack[++top] = value;
        cout << value << " pushed onto stack." << endl;
    }
}
int pop() {
    if (isEmpty()) {
        cout << "Stack is empty. Cannot pop." << endl;
        return -1;
    } else {
        return stack[top--];
    }
}
void display() {
    if (isEmpty()) {
        cout << "Stack is empty." << endl;
    } else {
        cout << "Stack elements: ";
        for (int i = 0; i <= top; i++) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    cout << "Popped element: " << pop() << endl;
    display();
    return 0;
}

