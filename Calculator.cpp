#include <iostream>
using namespace std;
int main () {
    float num1;
    float num2;
    float result;
    int choice;
    cout << "Enter num1:" ;
    cin >> num1 ;
    cout << "Enter num2:" ;
    cin >> num2;
    cout << "choose operation: " << endl;
    cout << "1. Addition (+)" << endl;
    cout << "2. Subtraction (-)" << endl;
    cout << "3. Multiplication (*)" << endl;
    cout << "4. Division (/)" << endl;
    cin >> choice;
    if (choice == 1) {
        result = num1 + num2;
        cout << "Addition result: " << result << endl;
    }
    if (choice == 2) {
        result = num1 - num2;
        cout << "Subtraction result: " << result << endl;
    }
    if (choice == 3) {
        result = num1 * num2;
        cout << "Multiplication result: " << result << endl;
    }
    if (choice == 4) {
        if (num2 == 0) {
            cout << "Eror! Cannot divide by Zero." << endl;
        } else {
             result = (num1 / num2);
             cout << "Division result: " << result << endl;
        }
    }
    return 0;
}
