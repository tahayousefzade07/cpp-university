#include <iostream>
#include <string>

using namespace std;

int main()
{
    int budget = 0, choice, final_budget, i = 0;
    string name;

    cout << "======================";
    cout << "\n    Amusement Park    ";
    cout << "\n======================";
    cout << "\nWelcome to the Park!";
    cout << "\n\nEnter your name: ";
    getline(cin, name);
    cout << "\n\nEnter your budget: ";
    cin >> budget;

    final_budget = budget;

    do
        {
            cout << "\n\n1. Roller Coaster\t50 Toman";
            cout << "\n2. Ferris Wheel\t\t30 Toman";
            cout << "\n3. Bumper Cars\t\t40 Toman";
            cout << "\n4. Horror House\t\t60 Toman";
            cout << "\n5. Show My Wallet";
            cout << "\n6. Show My Report";
            cout << "\n0. Exit";
            cout << "\n\nPlease choose an option: ";
            cin >> choice;

            switch (choice)
            {
            case 1:
                if (final_budget >= 50)
                {
                    final_budget -= 50;
                    cout << "\nEnjoy the Roller Coaster!";
                    i++;
                    break;
                }
                else
                    cout << "\nYou don't have enough money.";
                break;

            case 2:
                if (final_budget >= 30)
                {
                    final_budget -= 30;
                    cout << "\nEnjoy the Ferris Wheel!";
                    i++;
                    break;
                }
                else
                    cout << "\nYou don't have enough money.";
                break;

            case 3:
                if (final_budget >= 40)
                {
                    final_budget -= 40;
                    cout << "\nEnjoy the Bumper Cars!";
                    i++;
                    break;
                }
                else
                    cout << "\nYou don't have enough money.";
                break;

            case 4:
                if (final_budget >= 60)
                {
                    final_budget -= 60;
                    cout << "\nEnjoy the Horror House!";
                    i++;
                    break;
                }
                else
                    cout << "\nYou don't have enough money.";
                break;

            case 5:
                cout << "\nYour remaining budget is: " << final_budget << " Toman";
                break;

            case 6:
                cout << "\n========== Your Report ==========";
                cout << "\nName: " << name;
                cout << "\nInitial Budget: " << budget << " Toman";
                cout << "\nTotal Paid: " << budget - final_budget << " Toman";
                cout << "\nRemaining Budget: " << final_budget << " Toman";
                cout << "\nNumber of Games Played: " << i;
                cout << "\n=================================";
                break;
                break;

            case 0:
                cout << "\nYou have played " << i << " times.";
                cout << "\nYou have paid: " << budget - final_budget;
                cout << "\nYour remaining budget is: " << final_budget;
                break;
            
            default :
                cout << "\nYou have to choose a number between 0 and 6!";
                break;
            }
        } while (choice != 0);
        {
            return 0;
        }
        
}