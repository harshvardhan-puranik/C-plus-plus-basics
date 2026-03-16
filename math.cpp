#include <iostream>
#include <iomanip>
#include <ctype.h>
using namespace std;
int fact(int fct)
{
  int fact1;
  for (int i = 1; i <= fct; i++)
  {
    fact1 = fact1 * i;
  }
  return fact1;
};
class math
{
public:
  int op, opg, opg2;
  int input();
  int process();
};
int math ::input()
{
  cout << "enter 1(YES) or 0(NO)  for any type of question" << endl;
  cout << "Do you want to find the area of any geonmetrical shape?" << endl;
  cin >> op;
  return 0;
}
int math ::process()
{

  if (op == 1)
  {
    cout << "Please enter the number of these geometrical shape:\n GEOMETRICAL SHAPES:\n ~SQUARE (1)\n ~RECTANGLE(2)\n ~CIRCLE(3)\n ~TRIANGLE(4)\n ~TRAPEZOID(5)\n ~PARALLELOGRAM(6)\n ~RHOMBUS(7)\n *NOTE*:- USE NUMBERS WHICH ARE INSIDE BRACKETS():\n " << endl;
    cin >> opg;
    if (opg == 1)
    {
      cout << "ENTER THE SIDE OF A SQUARE: " << endl;
      float side, a;
      cin >> side;
      a = side * side;
      cout << "Area of the Square is: " << a << endl;
    }
    else if (opg == 2)
    {
      cout << "ENTER BOTH SIDES OF A RECTANGLE: " << endl;
      float side1, side2, b;
      cin >> side1 >> side2;
      b = side1 * side2;
      cout << "Area of the Rectangle is: " << b << endl;
    }
    else if (opg == 3)
    {
      cout << "ENTER THE HEIGHT AND BASE OF A TRIANGLE: " << endl;
      float height, base, c;
      cin >> height >> base;
      c = 0.5 * height * base;
      cout << "Area of the Triangle is: " << c << endl;
    }
    else if (opg == 4)
    {
      cout << "ENTER THE RADIUS OF A CIRCLE: " << endl;
      float radius, d;
      cin >> radius;
      d = radius * radius * (22 / 7);
      cout << "Area of the Circle is: " << d << endl;
    }
    else if (opg == 5)
    {
      cout << "ENTER BASE 1 OF TRAPEZOID: " << endl;
      int BASE1, BASE2, HEIGHT, e;
      cin >> BASE1;
      cout << "ENTER BASE 2 OF TRAPEZOID: " << endl;
      cin >> BASE2;
      cout << "ENTER HEIGHT OF TRAPEZOID: " << endl;
      cin >> HEIGHT;
      e = 0.5 * (BASE1 + BASE2) * HEIGHT;
      cout << "Area of the Trapezium is: " << e << endl;
    }
    else if (opg == 6)
    {
      cout << "ENTER BASE OF PARALLELOGRAM: " << endl;
      int BASE0, f, HEIGHT0;
      cin >> BASE0;
      cout << "ENTER HEIGHT OF PARALLELOGRAM: " << endl;
      cin >> HEIGHT0;
      f = BASE0 * HEIGHT0;
      cout << "Area of the Parallelogram is: " << f << endl;
    }
    if (opg == 7)
    {
      cout << "ENTER BOTH THE DIAGONALS OF THE RHOMBUS: " << endl;
      int d1, d2, g;
      cin >> d1 >> d2;
      g = (d1 * d2) / 2;
      cout << "Area of Rhombus is: " << g << endl;
    }
    else
    {
      cout << "PLEASE ENTER ANY OF THESE GEOMETRICAL SHAPES:\n ~SQUARE (1)\n ~RECTANGLE(2)\n ~CIRCLE(3)\n ~TRIANGLE(4)\n ~TRAPEZOID(5)\n ~PARALLELOGRAM(6)\n ~RHOMBUS(7)\n *NOTE*:- USE NUMBERS WHICH ARE INSIDE BRACKETS():\n ";
    }
  }
  else if (op == 0)
  {
    cout << "Do you want to perform some basic arithmetic operations?: " << endl;
    cin >> opg2;
    if (opg2 == 1)
    {
      cout << "enter two values: " << endl;
      char q, w;
      char oper;
      cin >> q >> w;
      if ((q >= 'a' && q <= 'z') || (q >= 'A' && q <= 'Z') && (w >= 'a' && w <= 'z') || (w >= 'A' && w <= 'Z'))
      {
        cout << "please enter numbers only:" << endl;
      }
      else
      {
        cout << "enter the operator: " << endl;
        cin >> oper;
        switch (oper)
        {
        case '+':
          cout << "Sum = " << (q + w) - '0' << endl;
          break;

        case '-':
          cout << "Diffrence = " << q - w << endl;
          break;

        case '*':
          cout << "Product = " << q * w << endl;
          break;

        case '/':
          cout << "division = " << q / w << endl;
          break;

        default:
          cout << "Sorry! im just basic calculator.. im still in development\n You can just input me (+ , - , * , /) operators.." << endl;
          break;
        }
      }
    }

    else if (opg2 == 0)
    {
      cout << "do u want to find sum of consequtive numbers?" << endl;
      int cons;
      cin >> cons;
      if (cons == 1)
      {
        int n, y, choice;
        cout << "enter a number" << endl;
        cin >> n;
        int sum = 0;
        cout << " to find sum of consecutive odd numbers.. press 1\n to find sum of consequtive even numbers... press 2\n to find sum of consequtive natural numbers ... press 3\n";
        cin >> choice;
        if (choice == 1)
        {
          for (int count = 1; count <= n; count++)
          {
            if (count % 2 == 0)
            {
              continue;
            }
            sum = sum + count;
          }
          cout << "sum of consequtive odd numbers are:" << sum << endl;
        }
        else if (choice == 2)
        {
          for (int count = 1; count <= n; count++)
          {
            if (count % 2 != 0)
            {
              continue;
            }
            sum = sum + count;
          }
          cout << "sum of consequtive even numbers are:" << sum << endl;
        }
        else if (choice == 3)
        {
          for (int count = 1; count <= n; count++)
          {
            sum = sum + count;
          }
          cout << "sum of consequtive natural numbers are:" << sum << endl;
        }
      }
      else if (cons == 0)
      {
        cout << "Do you want to find Largest of 3 numbers?" << endl;
        int lar;
        cin >> lar;
        if (lar == 1)
        {
          int a, b, c;
          cout << "enter three numbers\n";
          cin >> a >> b >> c;
          if (a > b)
          {
            if (a > c)
            {
              cout << "largest is:" << a << endl;
            }
            else
            {
              cout << "largest is:" << c << endl;
            }
          }

          else

              if (b > c)
          {
            cout << "largest is:" << b << endl;
          }

          else
          {
            cout << "largest is:" << c << endl;
          }
          return (0);
        }
        else if (lar == 0)
        {
          cout << "DO YOU WANT TO FIND FACTORIAL OF A NUMBER?" << endl;
          int fc;
          cin >> fc;
          if (fc == 1)
          {
            cout << "ENTER THE NUMBER: " << endl;
            int fact1 = 1, fct;
            cin >> fct;
            int ans = fact(fct);
            cout << "FACTORIAL IS" << fact(fct) << endl;
          }
          else if (fc == 0)
          {
            cout << "DO YOU WANT TO FIND PRIME NUMBERS BETWEEN TWO GIVEN DIGITS?" << endl;
            int prm;
            cin >> prm;
            if (prm == 1)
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
            else if (prm == 0)
            {
              cout << "DO YOU WANT TO FIND THE FIBONACCI SEQUENCE?" << endl;
              int fbc;
              if (fbc == 1)
              {
                int fst1, fst2, fstst, n;
                cout << "ENTER THE NUMBER" << endl;
                cin >> n;
                for (int i = 0; i < n; i++)
                {
                  cout << fst1 << " ,";
                  fstst = fst1 + fst2;
                  fst1 = fst2;
                  fst2 = fstst;
                }
              }
              else if (fbc == 0)
              {
                cout << "DO YOU WANT TO DO ANALYSIS ON YOUR MARKS?" << endl;
                int mks;
                cin >> mks;
                if (mks == 1)
                {
                  int marks[7];
                  int n;
                  char name[100];
                  float perc;
                  int total;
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
                            if ((i + 1) != n)
                            {
                              cout << ",";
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

                }
                else
                if(mks==0)
                {
                  
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    cout << "please enter 1(YES) or 0(NO)" << endl;
  }
}
int main()
{
  math m;
  m.input();
  m.process();
  return 0;
}