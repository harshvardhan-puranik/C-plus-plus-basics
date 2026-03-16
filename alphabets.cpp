#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    char op;
    cout << "enter the alphabet" << endl;
    cin >> op;
    cout << endl;
    if (op == 'a' || op=='A')
    {
        string a[5][5] =
            {
                {"  ", " *", " *", " *", "  "},
                {" *", "  ", "  ", "  ", " *"},
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << a[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'b' || op=='B')
    {
        string b[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", " *", " *", " *", "  "},
                {" *", "  ", "  ", "  ", " *"},
                {" *", " *", " *", " *", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << b[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }

    else if (op == 'c' || op=='C')
    {
        string c[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", "  "},
                {" *", "  ", "  ", "  ", "  "},
                {" *", "  ", "  ", "  ", "  "},
                {" *", " *", " *", " *", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << c[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'd' || op=='D')
    {
        string d[5][5] =
            {
                {" *", " *", " *", " *", "  "},
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", " *", " *", " *", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << d[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'e' || op=='E')
    {
        string e[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", "  "},
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", "  "},
                {" *", " *", " *", " *", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << e[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'f' || op=='F')
    {
        string f[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", "  "},
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", "  "},
                {" *", "  ", "  ", "  ", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << f[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'g' || op=='G')
    {
        string g[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", "  "},
                {" *", "  ", " *", " *", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", " *", " *", " *", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << g[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'h' || op=='H')
    {
        string h[5][5] =
            {
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << h[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'i' || op=='I')
    {
        string ic[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {"  ", "  ", " *", "  ", "  "},
                {"  ", "  ", " *", "  ", "  "},
                {"  ", "  ", " *", "  ", "  "},
                {" *", " *", " *", " *", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << ic[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'j' || op=='J')
    {
        string jc[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {"  ", "  ", " *", "  ", "  "},
                {"  ", "  ", " *", "  ", "  "},
                {" *", "  ", " *", "  ", "  "},
                {" *", " *", " *", "  ", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << jc[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'k' || op=='K')
    {
        string k[5][5] =
            {
                {" *", "  ", "  ", " *", "  "},
                {" *", "  ", " *", "  ", "  "},
                {" *", " *", "  ", "  ", "  "},
                {" *", "  ", " *", "  ", "  "},
                {" *", "  ", "  ", " *", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << k[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'l' || op=='L')
    {
        string l[5][5] =
            {
                {" *", "  ", "  ", "  ", "  "},
                {" *", "  ", "  ", "  ", "  "},
                {" *", "  ", "  ", "  ", "  "},
                {" *", "  ", "  ", "  ", "  "},
                {" *", " *", " *", " *", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << l[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'm' || op=='M')
    {
        string m[5][5] =
            {
                {" *", "  ", "  ", "  ", " *"},
                {" *", " *", "  ", " *", " *"},
                {" *", "  ", " *", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << m[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'n' || op=='N')
    {
        string n[5][5] =
            {
                {" *", "  ", "  ", "  ", " *"},
                {" *", " *", "  ", "  ", " *"},
                {" *", "  ", " *", "  ", " *"},
                {" *", "  ", "  ", " *", " *"},
                {" *", "  ", "  ", "  ", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << n[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'o' || op=='O')
    {
        string o[5][5] =
            {
                {"  ", " *", " *", " *", "  "},
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {"  ", " *", " *", " *", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << o[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'p' || op=='P')
    {
        string p[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", "  "},
                {" *", "  ", "  ", "  ", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << p[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'q' || op=='Q')
    {
        string q[5][5] =
            {
                {"  ", " *", " *", "  ", "  "},
                {" *", "  ", "  ", " *", "  "},
                {" *", "  ", " *", " *", "  "},
                {" *", "  ", "  ", " *", "  "},
                {"  ", " *", " *", "  ", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << q[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'r' || op=='R')
    {
        string r[5][5] =
            {
                {" *", " *", " *", " *", "  "},
                {" *", "  ", "  ", "  ", "*"},
                {" *", " *", " *", " *", "  "},
                {" *", "  ", " *", "  ", "  "},
                {" *", "  ", "  ", " *", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << r[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 's' || op=='S')
    {
        string s[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {" *", "  ", "  ", "  ", "  "},
                {" *", " *", " *", " *", " *"},
                {"  ", "  ", "  ", "  ", " *"},
                {" *", " *", " *", " *", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << s[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 't' || op=='T')
    {
        string t[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {"  ", "  ", " *", "  ", "  "},
                {"  ", "  ", " *", "  ", "  "},
                {"  ", "  ", " *", "  ", "  "},
                {"  ", "  ", " *", "  ", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << t[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'u' || op=='U')
    {
        string u[5][5] =
            {
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", " *", " *", " *", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << u[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'v' || op=='V')
    {
        string v[5][5] =
            {
                {" *", "  ", "  ", "  ", " *"},
                {"  *", "  ", "   *", " ", " "},
                {"  ", " *", " ", "  *", "  "},
                {"  ", "  *", " ", "*", "  "},
                {"  ", "  ", " *", "  ", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << v[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'w' || op=='W')
    {
        string w[5][5] =
            {
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", "  ", "  ", " *"},
                {" *", "  ", " *", "  ", " *"},
                {" *", "  ", " *", "  ", " *"},
                {"  ", " *", " *", " *", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << w[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'x' || op=='X')
    {
        string x[5][5] =
            {
                {" *", "  ", "  ", "  ", " *"},
                {"  ", " *", "  ", " *", "  "},
                {"  ", "  ", " *", "  ", "  "},
                {"  ", " *", "  ", " *", "  "},
                {" *", "  ", "  ", "  ", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << x[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'y' || op=='Y')
    {
        string y[5][5] =
            {
                {" *", "  ", "  ", "  ", " *"},
                {"  ", " *", "  ", " *", "  "},
                {"  ", "  ", " *", "  ", "  "},
                {"  ", "  ", " *", "  ", "  "},
                {"  ", "  ", " *", "  ", "  "}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << y[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
    else if (op == 'z' || op=='Z')
    {
        string z[5][5] =
            {
                {" *", " *", " *", " *", " *"},
                {"  ", "  ", "  ", " *", "  "},
                {"  ", "  ", " *", "  ", "  "},
                {"  ", " *", "  ", "  ", "  "},
                {" *", " *", " *", " *", " *"}};
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << z[i][j];
            }
            cout << endl;
        }
        cout << endl;
        cout << endl;
    }
}