#include<iostream>
#include<string>

using namespace std;

int main(){
    string password, confirm_password;

    cout << "Enter your password: ";
    cin >> password;

    cout << "Your password length is: " << password.length();

    if (password=="12345")
    {
        cout << "Your password is 12345";
    }

    cout << "\nConfirm your password: ";
    cin >> confirm_password;

    if (password==confirm_password)
    {
        cout << "Welcome";
    }
    else
        cout << "Wrong password";

}