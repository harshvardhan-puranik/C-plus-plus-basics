#include <iostream>
#include <iomanip>
using namespace std;
class shape
{
public:
    int a, b, c;
    int input();
    int process();
};
int shape ::input()
{
    cout << "ENTER THE NUMBER OF STARS IN ONE SIDE OF SQUARE" << endl;
    cin >> a >> b;
}
int shape::process()
{
    
    for (float i = 1; i <= a; i++)
    {
        for (float j = 1; j <= b; j++)
        {
          if(j==1 || j==b)
          {
            cout<<" *";
          }
          if((i==(a+1)/2) || (i==((a/2)+1)))
          {
            if(j==1 || j==b+1)
            {
             continue;
            }
            cout<<" *"; 
          }
          else
          {
            cout<<"  ";
          }
          
        }
        cout << endl;
    }
    // for (int i = 0; i <= a; i++)
    // {
    //     for (int j = 0; j <= a; j++)
    //     {
    //         if (i==0 || i==a || j==0 || j==a)
    //         {
    //             cout<<"* ";
    //         }
    //         else
    //         {
    //             cout<<"  ";
    //         }
    //     }
    //     cout << endl;
    // }
    
    // for (int i = 0; i <= a; i++)
    // {
    //     for (int j = 0; j <= i; j++)
    //     {
    //         if (i==0 || i==a || j==0 || j==a)
    //         {
    //             cout<<"* ";
    //         }
    //         else
    //         {
    //             cout<<"  ";
    //         }
    //     }
    //     cout << endl;
    // }

}
int main()
{
    shape s;
    s.input();
    s.process();
    return 0;
}