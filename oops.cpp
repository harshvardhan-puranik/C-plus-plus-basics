#include<iostream>
#include<iomanip>
using namespace std;                 
class mango
{
 public:
 int a,b,c,d;                       // VARIABLES ARE DECLARED IN PUBLIC SECTION SO THAT THEY COULD BE ACCESSED BY INHERITED CLASSES
 int get();
 int sum();
 int out();
};                                  // always check semicolons at the end of the class
class orange : public mango         //inherited Class
{
  public:
  int product();  
};
int mango :: get()
{
 cout<<"enter two numbers:"<<endl;
 cin>>a>>b;
 return 0;
}
int mango :: sum()
{
 c=a+b;
 return 0;   
}
int mango :: out()
{
 cout<<"sum of two numbers are: "<<c<<endl;
 return 0;
}
int orange :: product()
{
 d=a*b;  
 cout<<"final product is: "<<d<<endl; 
 return 0;
}
int main()
{ 
 orange o;                             //can access member functions from the class through which new class is inherited
 o.get();                              //long int :- to allocate large memory in integer type
 o.sum();                              //short int :- to allocate short memory in integer type   
 o.out();                              // \n :- can be used instead of endl
 o.product();
}
