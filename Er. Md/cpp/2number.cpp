#include <iostream>
using namespace std;

int main() {
    int numbers[20];
    int positiveCount = 0, negativeCount = 0;
    int positiveSum = 0, negativeSum = 0;

    // Input 20 numbers
    cout << "Enter 20 numbers (positive and negative):" << endl;
    for (int i = 0; i < 20; ++i) {
        cin >> numbers[i];
    }

    											// Process the numbers
    for (int i = 0; i < 20; ++i) {
        if (numbers[i] > 0) {
            positiveCount++;
            positiveSum += numbers[i];
        } else if (numbers[i] < 0) {
            negativeCount++;
            negativeSum += numbers[i];
        }
    }

    // Display results
    cout << "Positive numbers count: " << positiveCount << endl;
    cout << "Negative numbers count: " << negativeCount << endl;
    cout << "Sum of positive numbers: " << positiveSum << endl;
    cout << "Sum of negative numbers: " << negativeSum << endl;

    return 0;
}

