#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name, play_again;
    int answer, score;

    cout << "=============";
    cout << "\n  Quiz game  ";
    cout << "\n=============";

    cout << "\nPlease enter your name: ";
    getline(cin, name);
    cout << "\nWelcome " << name << "!";

    do
    {score = 0;
        for (int i = 1; i <= 5; i++)
        {
            
            switch (i)
            {
            case 1:
                // answer1 section
                cout << "\n\nQuestion 1:\nWhich language are we learning?\n1. Python\n2. C++\n3. Java \n4. C#";
                break;

            case 2:
                cout << "\n\nQuestion 2:\n4*5=\n1. 10\n2. 15\n3. 20\n4. 25";
                break;

            case 3:
                cout << "\n\nQuestion 3:\nWhich is Iran's capital?\n1. Shiraz\n2. Tehran\n3. Isfehan\n4. Tabriz";
                break;

            case 4:
                cout << "\n\nQuestion 4:\n25*4=\n1. 80\n2. 110\n3. 90\n4. 100";
                break;

            case 5:
                cout << "\n\nQuestion 5:\nTorbat-e Heydarieh is located in which province?\n1. Fars\n2. Isfahan\n3. Khorasan Razavi\n4. Kerman";
                break;
            }

            cout << "\n\nEnter your answer: ";
            cin >> answer;

            switch (i)
            {
            case 1:
            case 3:
                if (answer == 2)
                {
                    cout << "Correct answer.";
                    score += 1;
                }
                else
                    cout << "Incorrect answer.";
                break;

            case 2:
            case 5:
                if (answer == 3)
                {
                    cout << "Correct answer.";
                    score += 1;
                }
                else
                    cout << "Incorrect answer.";
                break;

            case 4:
                if (answer == 4)
                {
                    cout << "Correct answer.";
                    score += 1;
                }
                else
                    cout << "Incorrect answer.";
                break;
            }
        }
        cout << "\n\nYour score is: " << score << " out of 5.";
        cout << "\nIf you want to play again type (Y) or (y):\n";
        cin >> play_again;
    } while (play_again == "Y" || play_again == "y");
}
