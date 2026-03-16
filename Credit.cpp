#include <iostream>
using namespace std;
int main()
{
    long int odsum = 0, crednum, cpynum, newsum = 0, counter = 3, j = 0, digit[16], unit;
    cout << "Credit Card Validation" << endl;
    cout << "Enter your Credit Card Number" << endl;
    cin >> crednum;
    cpynum = crednum;
    while (crednum > 0)
    {
        if (counter % 2 != 0)
        {
            digit[j] = crednum % 10;
            j++;
        }
        crednum = crednum / 10;
        counter++;
    }
    for (int i = 0; i < j; i++)
    {
        cout << "Digits: " << digit[i] << endl;
    }

    for (int i = 0; i < j; i++)
    {
        digit[i] = 2 * digit[i];
        if (digit[i] > 9 && digit[i] < 100)
        {
            newsum = (digit[i] % 10) + (digit[i] / 10);
            odsum = odsum + newsum;
        }
        else
        {
            odsum = odsum + digit[i];
        }
    }

    cout << odsum << endl;
    counter = 3;
    newsum = 0;
    while (cpynum > 0)
    {
        unit = cpynum % 10;
        if (counter % 2 == 0)
        {
            newsum = newsum + unit;
        }
        cpynum = cpynum / 10;
        counter++;
    }
    cout << newsum << endl;
    int finalsum = odsum + newsum;
    if (finalsum % 10 == 0)
    {
        cout << "Credit Card Number is Valid!" << endl;
    }
    else
    {
        cout << "Credit Card Number is Invalid!" << endl;
    }
    return 0;
}