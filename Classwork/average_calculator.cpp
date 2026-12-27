#include<iostream>

using namespace std;

int main(){
    int number, number_count;
    float sum=0;

    cout << "Pleade enter your count of number: ";
    cin >> number_count;

    cout << "\n";

    for (int i=0; i<number_count; i++){
        cout << "Enter your number: ";
        cin >> number;

        sum+=number;
    }
    cout<< "\nAvrage: " << (sum/number_count);
}