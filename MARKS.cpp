#include <iostream>
#include <iomanip>
#include <ctype.h>
#include <cstring>
#include <process.h>
#include <stdlib.h>
using namespace std;

class Marks
{
private:
    int marks[7];
    int n;
    char name[100];
    float perc;
    int total;

public:
    int input();
    int process();
    int output();
};
int Marks ::input()
{
    cout << "ENTER YOUR NAME: " << endl;
    cin.getline(name, 100);
    cout << "ENTER NUMBER OF SUBJECTS: " << endl;
    cin >> n;
    cout << "ENTER SUBJECT MARKS: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> marks[i];
        if (marks[i] < 0 && marks[i] != 0)
        {
            cout << "PLEASE ENTER CORRECT DATA" << endl;
            break;
        }
    }
    return 0;
}
int Marks ::process()
{
    int i = 0;
    while (i < n)
    {
        cout << "MARKS"
             << " of sub " << (i + 1) << " is: " << marks[i];
        if (marks[i] < 40)
        {
            cout << " (YOU HAVE FAILED)" << endl;
        }
        else
        {
            cout << endl;
        }
        i++;
    }
    total = 0;
    for (int i = 0; i < n; i++)
    {
        total = total + marks[i];
    }
    perc = (total / n);
    return 0;
}
int Marks ::output()
{
    for (int i = 0; i < n; i++)
    {
        if (marks[i] > 100)
        {
            cout << "PLEASE ENTER CORRECT DATA" << endl;
            break;
        }

        else
        {

            if (marks[i] < 40)
            {
                cout << "YOUR NAME IS: " << name << endl;
                cout << "YOU HAVE FAILED, BECAUSE U HAVE SCORED LESS THAN 40 IN SUBJECT: ";
                for (int i = 0; i < n; i++)
                {
                    if (marks[i] < 40)
                    {
                        cout << i + 1 << setw(1);
                        if((i+1)!=n)
                        {
                          cout<<"," ;
                        }

                    }
                    else
                    {
                        continue;
                    }
                }
                cout << endl;
                break;
            }
            if (perc >= 60 && perc <= 100)
            {
                cout << "YOUR NAME IS: " << name << endl;
                cout << "TOTAL MARKS IS: " << total << endl;
                cout << "PERCENTAGE IS: " << perc << endl;
                cout << "FIRST CLASS" << endl;
            }
            else if (perc >= 40 && perc < 60)
            {
                cout << "YOUR NAME IS: " << name << endl;
                cout << "TOTAL MARKS IS: " << total << endl;
                cout << "PERCENTAGE IS: " << perc << endl;
                cout << "PASS CLASS" << endl;
            }
            else if (perc < 40 && perc >= 0)
            {
                cout << "YOUR NAME IS: " << name << endl;
                cout << "TOTAL MARKS IS: " << total << endl;
                cout << "PERCENTAGE IS: " << perc << endl;
                cout << "YOU HAVE FAILED" << endl;
            }
            else if (perc > 100)
            {
                cout << "PLEASE ENTER CORRECT DATA" << endl;
            }
            break;
        }
    }
    return 0;
}
int main()
{
    Marks m;
    m.input();
    m.process();
    m.output();
    return 0;
}