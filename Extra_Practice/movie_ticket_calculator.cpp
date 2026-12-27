#include <iostream>
#include <string>

using namespace std;

int main()
{
    int age, ticket_number, ticket_type;
    float price = 0, final_price, off_price;
    string name, off_percentage;

    cout << "Please enter your name: ";
    cin >> name;

    cout << "Please enter your age: ";
    cin >> age;

    cout << "Please enter your number of tickets: ";
    cin >> ticket_number;

    cout << "\nTypes of movie:\n1.Animaton\tPrice: 80\n2.Comedy\tPrice: 100\n3.Action\tPrice: 120\nEnter your choice: ";
    cin >> ticket_type;

    if (ticket_type > 0 && ticket_type < 4)
    {

        if (ticket_type == 1)
            price = ticket_number * 80;
        else if (ticket_type == 2)
            price = ticket_number * 100;
        else
            price = ticket_number * 120;

        final_price = price;

        if (age < 7)
        {
            off_percentage = "50% off";
            off_price = final_price * 50 / 100;
            final_price = final_price - off_price;
        }
        else if (age >= 7 && age < 12)
        {
            off_percentage = "30% off";
            off_price = final_price * 30 / 100;
            final_price = final_price - off_price;
        }
        else if (age >= 12 && age <= 60)
        {
            off_percentage = "No discount";
            off_price = 0;
        }
        else if (age > 60)
        {
            off_percentage = "20% off";
            off_price = final_price * 20 / 100;
            final_price = final_price - off_price;
        }

        cout << "\n\t***Your information***\nYour name is: " << name;
        cout << "\nYour age is: " << age;
        cout << "\n\n\t***Your cart***\nYour movie type is: " << ticket_type;
        cout << "\nYour number of your ticket is: " << ticket_number;
        cout << "\n\n\t***Price information***\nPrice before discount is: " << price;
        cout << "\nDiscount percentage is: " << off_percentage;
        cout << "\nThe amount of the discounted price is: " << off_price;
        cout << "\nFinal price(Price after discount) is: " << final_price;
    }

    else
        cout << "Invalid choice";
}
