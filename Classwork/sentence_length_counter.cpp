#include<iostream>
using namespace std;


int main(){
    int i=0;
    
    cout << " plz enter your sentence : (enter . in the end)\n";
    for (i; cin.get() != '.'; i++);
    cout << "tole jomle: " << i;
}