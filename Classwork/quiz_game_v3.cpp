
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    int answer;

    string question[5] =
        {
            "Which language are we learning?",
            "4 * 5 =",
            "What is the capital of Iran?",
            "25 * 4 =",
            "Which province is Torbat-e Heydarieh located in?"};

    string options[5][4]{
        {"Python", "C++", "Java", "C#"},
        {"10", "15", "20", "25"},
        {"Shiraz", "Tehran", "Isfahan", "Tabriz"},
        {"80", "110", "90", "100"},
        {"Fars", "Isfahan", "Khorasan Razavi", "Kerman"}};

    int correct_answer[5]{2, 3, 2, 4, 3};

    cout << "=============";
    cout << "\n  Quiz Game  ";
    cout << "\n=============";

    cout << "\nPlease enter your name: ";
    getline(cin, name);

    cout << "\nWelcome " << name << "!";

    for (int i = 0; i < 5; i++)
    {
        cout << "\n\nQuestion " << i + 1 << ": ";
        cout << question[i];

        for (int j = 0; j < 4; j++)
        {
            cout << "\n"
                 << j + 1 << ".\t" << options[i][j];
        }

        do
        {
            cout << "\n\nEnter your answer: ";
            cin >> answer;

            if (cin.fail())
            {
                cin.clear();
                cin.ignore(1000, '\n');
                answer = 0;
            }

            if (answer < 1 || answer > 4)
            {
                cout << "Invalid answer. Please enter a number between 1 and 4.";
            }

        } while (answer < 1 || answer > 4);

        if (answer == correct_answer[i])
            cout << "\nCorrect answer.";
        else
            cout << "\nWrong answer.";
    }
}
