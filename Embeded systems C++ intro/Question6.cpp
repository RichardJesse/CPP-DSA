#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    double numbers[SIZE];
    double sum = 0.0;
    double average;

    cout << "=== Array Average Calculator ===" << endl;
    cout << "Please enter " << SIZE << " values:" << endl << endl;

   
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter value #" << (i + 1) << ": ";
        cin >> numbers[i];
        sum += numbers[i];  
    }

   
    average = sum / SIZE;

    cout << endl << "You entered the following values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i];
        if (i < SIZE - 1) cout << ", ";
    }

    cout << endl << endl;
    cout << "Sum of values: " << sum << endl;
    cout << "Average of values: " << average << endl;

    return 0;
}