#include <iostream>
#include <ctime>
using namespace std;

class Game
{
private:
    int cs = 0, us = 0;
    char uc, cc;

public:
    void getuserchoice();
    void getcomputerchoice();
    void showres();
};
void Game::getuserchoice()
{
    cout << "\n\nEnter your Choice: " << endl;
    cin >> uc;
    switch (uc)
    {
    case 's':
        cout << "You Have choosen Stone!" << endl;
        break;
    case 'p':
        cout << "You Have choosen Paper!" << endl;
        break;
    case 'x':
        cout << "You Have choosen Scissors!" << endl;
        break;
    default:
        cout << "Invalid Choice." << endl;
        break;
    }
}
void Game::getcomputerchoice()
{

    int random = rand() % 3 + 1;
    switch (random)
    {
    case 1:
        cc = 's';
        cout << "Computer Has choosen Stone!" << endl;
        break;
    case 2:
        cc = 'p';
        cout << "Computer Has choosen Paper!" << endl;
        break;
    case 3:
        cc = 'x';
        cout << "Computer Has choosen Scissors!" << endl;
        break;
    }
}
void Game::showres()
{
    do
    {
        getuserchoice();
        getcomputerchoice();
        if (uc == cc)
        {
            cout << "No One Gets Points." << endl;
        }
        else if ((uc == 'p' && cc == 's') || (uc == 'x' && cc == 'p') || (uc == 's' && cc == 'x'))
        {
            us++;
        }
        else if ((uc == 's' && cc == 'p') || (uc == 'p' && cc == 'x') || (uc == 'x' && cc == 's'))
        {
            cs++;
        }
        cout << "User Score: " << us<<endl;
        cout << "Computer Score: " << cs<<endl;
    } while (cs < 5 && us < 5);
    if(us>cs)
    {
        cout<<"You Won! Congratss"<<endl;
    }
    else{
        cout<<"I won, Better Luck Next Time :)"<<endl;
    }
}
int main()
{
    srand(time(NULL));
    cout << "<------STONE, PAPER & SCISSORS------>" << endl;
    cout << "Stone = s | Paper = p | Scissor = x" << endl;
    Game g;
    g.showres();
    return 0;
}