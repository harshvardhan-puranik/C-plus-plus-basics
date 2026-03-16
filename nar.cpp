#include <iostream>
#include <iomanip>
using namespace std;
int linear(int arr[], int n, int key)
{
   for (int i = 0; i < n; i++)
   {
      if (arr[i] == key)
      {
         return i;
      }
   }
   return -1;
}
int main()
{
   // LINEAR SEARCH
   int n, key, arr[n];
   int *p = &arr[n];
   cout << "enter the size of the array: " << endl;
   cin >> n;
   cout << "enter the array elements: " << endl;
   for (int i = 0; i < n; i++)
   {
      cin >> arr[i];
   };
   cout << "enter the search element:" << endl;
   cin >> key;
   cout << "the search element is in the position: " << linear(arr, n, key) << endl;
}
