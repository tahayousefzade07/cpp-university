#include<iostream>
using namespace std;

int main(){
    int number;

    
    cout << "Please enter your number:\n";
    cin >> number;


    if(number==0){
        cout << "Zero not valid";
    }
    else if (number%2==0){
        cout << "Your number is even.";
    }
    else{
        cout << "Your number is odd.";
    }
}