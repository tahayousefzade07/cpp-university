#include<iostream>
#include<string>
using namespace std;


int main(){
    string name;
    int answer, score=0;
    
    //title section
    cout << "=============";
    cout << "\n  Quiz game  " ;
    cout << "\n=============";


    //welcome section
    cout << "\nPlease enter your name:";
    cin >> name; 
    cout << "\nWelcome " << name << "!";


    //answer1 section
    cout << "\n\nQuestion 1:\nWhich language are we learning?\n1. Python\n2. C++\n3. Java \n4. C#";
    
    cout << "\n\nEnter youe answer: ";
    cin >> answer;

    if (answer==2){
    cout << "Good job!";
    score+=1;
    }
    else{
    cout << "Incorrect answer";
    }

    cout << "\nYour score is: " << score;


    //answer2 section
    cout << "\n\nQuestion 2:\n4*5=\n1. 10\n2. 15\n3. 20\n4. 25";

    cout << "\n\nEnter youe answer: ";
    cin >> answer;

    if (answer==3){
    cout << "Good job!";
    score+=1;
    }
    else{
    cout << "Incorrect answer";
    }

    cout << "\nYour score is: " << score;


    //answer3 section
    cout << "\n\nQuestion 3:\nWhich is Iran capital?\n1. Shiraz\n2. Tehran\n3. Esfehan\n4. Tabriz";


    cout << "\n\nEnter youe answer: ";
    cin >> answer;

    if (answer==2){
    cout << "Good job!";
    score+=1;
    }
    else{
    cout << "Incorrect answer";
    }

    cout << "\nYour score is: " << score;


}