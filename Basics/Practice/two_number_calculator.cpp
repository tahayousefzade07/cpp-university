#include <iostream>
using namespace std;

int main()
{
    int num1;
    int num2;

    cout << "Enter your first number: ";
    cin >> num1;

    cout << "Enter your second number: ";
    cin >> num2;

    int sum = num1 + num2;
    int minus = num1 - num2;
    int multipy = num1 * num2;
    int divide = num1 / num2;
    int reminder = num1 % num2;

    cout << endl << "Sum: " << sum << endl;
    cout << "Minus: " << minus << endl;
    cout << "Multipy: " << multipy << endl;
    cout << "Divide: " << divide << endl;
    cout << "Reminder: " << reminder;

    return 0;
}