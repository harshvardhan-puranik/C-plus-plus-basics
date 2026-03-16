#include<iostream>
#include<cmath>
using namespace std;
int factorial(int n)
{
    int fact;
    if(n==1)
        return 1;
   fact = n*factorial(n-1);
   return fact;
}
void fibonacci(int n)
{
    int nextnum;
    int prev=0, curr=1;
    cout<<prev<<" "<<curr<<" ";
    while(n!=2)
    {
        nextnum = prev + curr;
        cout<<nextnum<<" ";
        prev = curr;
        curr = nextnum;
        n--;
    }
}
int arth(int n)
{
    int z = pow(2,3);
    int s = sqrt(n);
    return s,z;
}
int main()
{
    string name;
    cout<<"Hello, Whats your name?"<<endl;
    cin>>name;
    cout<<"Hey! "<<name <<endl;
    cout<<"Lets Have some fun! Enter any number: \n";
    int num;
    cin>>num;
    for (int i = 1; i <= num; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout<<endl;
    }
    if(num>0)
    {
        cout<<"Factorial of the number is: "; 
        int fact = factorial(num);
        cout<<fact<<endl;
        cout<<"Fibonacci series of the number is: ";
        fibonacci(num);
        cout<<endl;
        arth(num);
    }
    return 0;
}