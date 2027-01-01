#include <iostream>
using namespace std;

int main()
{
    //1

    char password[50], confirm_password[50];
    int length = 0;
    bool equal = true;

    cout << "Enter your password: ";
    cin >> password;

    while (password[length] != '\0')
    {
        length++;
    }

    //2

    cout << "Password length: " << length;

    if (password[0] == '1' &&
        password[1] == '2' &&
        password[2] == '3' &&
        password[3] == '4' &&
        password[4] == '5' &&
        password[5] == '\0')
    {
        cout << "\nPassword is correct.";
    }
    else
    {
        cout << "\nPassword is incorrect.";
    }
    
    //3
    
    cout << "\nConfirm your password: ";
    cin >> confirm_password;  

    int i = 0;

    while (password[i] != '\0' || confirm_password[i] != '\0')
    {
        if (password[i] != confirm_password[i])
        {
            equal = false;
            break;
        }

        i++;
    }

    //4

    if (equal)
    {
        cout << "Welcome!";
    }
    else
    {
        cout << "Wrong password!";
    }

    return 0;
}
