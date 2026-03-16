#include <iostream>
#include <iomanip>
#include <math.h>
#include <cmath>
using namespace std;

int main()
{
    int pr1, pr2;
    bool flag = 0;
    cout << "enter two numbers numbers:" << endl;
    cin >> pr1 >> pr2;
    for (int i = pr1; i < pr2; i++)
    {
        for (int j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                flag = 1;
                break;
            }
            else
            {
                flag = 0;
            }
        }
        if (flag == 0)
        {
            cout << i << endl;
        }
    }
}