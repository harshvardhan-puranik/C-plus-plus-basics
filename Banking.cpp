#include <iostream>
using namespace std;
class Banking
{
private:
    double balance = 0.00;
    double interestrate = 2.00;

public:
    void withdraw(int);
    void deposit(int);
    void autointerest();
    void showbalance();
};
void Banking::withdraw(int money)
{
    if (balance > 0)
        balance = balance - money;
    else if(money>balance || balance<=0)
    {
        cout << "Insufficient funds!" << endl;
    }
    cout << "Available Balance : " << balance << endl;
}
void Banking::deposit(int money)
{
    balance = balance + money;
    cout << "Available Balance : " << balance << endl;
}
void Banking::autointerest()
{
    balance += balance * (interestrate / (double)100);
    cout << "Adding 2% Interest : " << balance * (interestrate / (double)100) << endl;
}
void Banking::showbalance()
{
    cout << "Available Balance : " << balance << endl;
}
int main()
{
    Banking b2;
    int choice;
    int money;
    cout << "\n\n\n<-- Welcome to SBN (SHEHBUDU BANK OF NOVA) -->" << endl;
    do
    {
        cout << "\n\nSERVICES AVAIALABLE: \n 1. Create Account \n 2. Deposit Money \n 3. Withdraw Money \n 4. Exit" << endl;
        cin >> choice;
        cin.clear();
        fflush(stdin);
        if (choice == 1)
        {
            Banking b1;
            cout << "Thank you for creating a new Account in SBN! :)" << endl;
            b1.showbalance();
        }
        else if (choice == 2)
        {
            cout << "Enter Amount to Deposit: " << endl;
            cin >> money;
            b2.deposit(money);
            b2.autointerest();
        }
        else if (choice == 3)
        {
            cout << "Enter Amount to Withdraw: " << endl;
            cin >> money;
            b2.withdraw(money);
            b2.autointerest();
        }
        else
        {
            cout << "Enter a valid choice! " << endl;
        }
    }while (choice != 4);
    return 0;
}