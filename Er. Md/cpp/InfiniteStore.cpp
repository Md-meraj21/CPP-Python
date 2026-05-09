#include <iostream>
using namespace std;

int main() {
    char op;
    float num1, num2, result;
    bool keepRunning = true;

    cout << "Enter initial number: ";
    cin >> result;

    while (keepRunning) {
        cout << "Enter operator (+, -, *, /) or 'q' to quit: ";
        cin >> op;

        if (op == 'q') {
            keepRunning = false;
            break;
        }

        cout << "Enter next number: ";
        cin >> num1;

        switch (op) {
            case '+':
                result += num1;
                break;
            case '-':
                result -= num1;
                break;
            case '*':
                result *= num1;
                break;
            case '/':
                if (num1 != 0)
                    result /= num1;
                else {
                    cout << "Error! Division by zero." << endl;
                    continue;
                }
                break;
            default:
                cout << "Error! Operator is not correct." << endl;
                continue;
        }

        cout << "Current result: " << result << endl;
    }

    cout << "Final result: " << result << endl;
    cout << "Calculator exited." << endl;
    return 0;
}

