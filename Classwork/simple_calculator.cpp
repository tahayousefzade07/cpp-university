#include <iostream>
using namespace std;

int main()
{
    float first_number;
    float secound_number;
    char op;

    cout << "Enter your first number: ";
    cin >> first_number;

    cout << "Enter your second number: ";
    cin >> secound_number;

	cout << "Enter your operator(+,-,*,/): ";
	cin >> op;
	
    if (secound_number<=0)
        cout << "Your secound number most be greater than 0"; 
    switch(op){
	case '+':
	cout << "\nSum: " << (first_number + secound_number);
	break;
	case '-':
	cout << "\nMinus: " << (first_number-secound_number) ;
	break;
	case '*' :
	cout << "\nMultipy: " << (first_number*secound_number);
	break;
	case '/':
	cout << "\nDevide: " << (first_number/secound_number);
	break;
    default :
    cout << "Wrong operator";
	}
	
    return 0;
}