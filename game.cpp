#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;
int main()
{
    int guess, guessc=0;
    srand(time(NULL));
    cout<<"------ GUESSING GAME :D -------"<<endl;
    int random = rand() % 20 + 1;
    do
    {
        cout << "Enter your guess (1-20)" << endl;
        cin >> guess;
        if (guess > random)
        {
            cout << "Random Number is less than your guess!" << endl;
            guessc++;
        }
        else if (guess < random)
        {
            cout << "Random Number is more than your guess!" << endl;
            guessc++;
        }
        else if (guess == random)
        {
            cout << "Congrats You've guessed Correctly!" << endl;
            if(guessc<=4)
            {
                cout << "Youre the most Lucky Person! :) " << endl;
            }
            else if(guessc<=10)
            {
                cout << "Youre kinda lucky!" << endl;
            }
            else if(guessc<=20)
            {
                cout << "Better Luck Next Time :( !" << endl;
            }
            else if(guess!=random && guessc>20)
            {
                cout<<"Guess the number between 1-20!"<<endl;
            }
            cout << "Tries : " << guessc <<endl;
        }
    } while (guess != random);
}