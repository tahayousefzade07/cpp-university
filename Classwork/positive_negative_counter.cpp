#include <iostream>

using namespace std;

int main()
{
    int negative_number = 0, positive_number = 0, length;

    cout << "Enter the length of your array: ";
    cin >> length;
    int number[length];

    for (int i = 0; i < length; i++)
    {
        cout << "\nEnter your number: ";
        cin >> number[i];

        if (number[i] < 0)
            negative_number++;
        else if (number[i] > 0)
            positive_number++;
        else if (number[i] = 0)
            ;
    }

    cout << "\nNumber: ";

    for (int i = 0; i < length; i++)
    {
        cout << number[i] << ' ';
    }

    cout << "\n\nYou entered " << negative_number << " negative numbers.";
    cout << "\nYou entered " << positive_number << " positive numbers.";
}