#include <iostream>
#include <cstring>

using namespace std;

int main()
{
    char password[50], confirm_password[50];

    cout << "Enter your password: ";
    cin >> password;

    cout << "Password length: " << strlen(password);

    if (strcmp(password, "12345") == 0)
    {
        cout << "\nYour password is 12345.";
    }
    else
    {
        cout << "\nYour password is not 12345";
    }

    cout << "\nConfirm your password: ";
    cin >> confirm_password;

    if (strcmp(password, confirm_password) == 0)
    {
        cout << "Welcome!";
    }
    else
    {
        cout << "Wrong password!";
    }
}