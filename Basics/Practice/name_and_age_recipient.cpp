#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    int age;
    

    cout << "Enter your name:" << endl;
    cin >> name;

    cout << "Enter your age:" << endl;
    cin >> age;
    age = age + 5;

    cout << "Your name is:" << name << endl;
    cout << "Your age after 5 years:" << age;

    return 0;
}
