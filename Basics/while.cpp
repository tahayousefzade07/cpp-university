#include<iostream>

using namespace std;

int main(){
    int i, /*sum = 0,*/ no = 0, nn;

    cout << "Please enter a number: ";
    cin >> i;

    while (i>0){
        nn = i % 10;
        if (nn>no)
            no=nn;
        i = i/10;
        // sum += 1;
    }    
    // cout << "Number of digits: " << sum;
    cout << "Largest digit: " << no;
}