#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int pmar, kmar;
    cout << "enter PUC marks" << endl;
    cin >> pmar;
    cout << "enter KCET marks" << endl;
    cin >> kmar;
    int step1;
    int step2;
    int step3;
    int step4;
    int step5;
    int step6;
    int step7;
    step1 = pmar / 300;
    step2 = kmar / 180;
    step3 = (step1 * 100);
    step4 = (step2 * 100);
    step5 = step3 / 2;
    step6 = step4 / 2;
    step7 = step5 + step6;
    if (step7 > 92 && step7 < 100)
    {
        cout << "LESS THAN 50" << endl;
    }
    else
    {
        if (step7 > 90 && step7 < 92)
        {
            cout << "LESS THAN 200" << endl;
        }
        else
        {
            if (step7 > 88 && step7 < 90)
            {
                cout << "LESS THAN 1000" << endl;
            }
            else
            {
                if (step7 > 86 && step7 < 88)
                {
                    cout << "LESS THAN 2000" << endl;
                }
                else
                {
                    if (step7 > 84 && step7 < 86)
                    {
                        cout << "LESS THAN 5000" << endl;
                    }
                    else
                    {
                        if (step7 > 82 && step7 < 84)
                        {
                            cout << "LESS THAN 7000" << endl;
                        }
                        else
                        {
                            if (step7 > 80 && step7 < 82)
                            {
                                cout << "LESS THAN 10000" << endl;
                            }
                            else
                            {
                                if (step7 > 78 && step7 < 80)
                                {
                                    cout << "LESS THAN 12000" << endl;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}