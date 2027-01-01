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
    }

    for (int i = 0; i < length - 1; i++)
    {
        for (int j = 0; j < length - 1 - i; j++)
        {
            if (number[j] > number[j + 1])
            {
                int temp = number[j];
                number[j] = number[j + 1];
                number[j + 1] = temp;
            }
        }
    }

    cout << "\nSorted numbers: ";

    for (int i = 0; i < length; i++)
    {
        cout << number[i] << ' ';
    }

    cout << "\n\nYou entered " << negative_number << " negative numbers.";
    cout << "\nYou entered " << positive_number << " positive numbers.";
}