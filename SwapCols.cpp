#include <iostream>

using namespace std;

void swapCols(int arr[5][5], int currCol, int nextCol)
{
   for (int i = 0; i < 5; i++)
   {
      swap(arr[i][currCol], arr[i][nextCol]);
   }
}

int main()
{
   int arr[5][5];

   for (int i = 0; i < 5; i++)
   {
      for (int j = 0; j < 5; j++)
      {
         cin >> arr[i][j];
      }
   }

   cout << "Printing array inputted:" << endl;
   for (int i = 0; i < 5; i++)
   {
      for (int j = 0; j < 5; j++)
      {
         cout << arr[i][j] << " ";
      }
      cout << endl;
   }

   swapCols(arr, 1, 2);

   cout << "Printing array after swapping:" << endl;
   for (int i = 0; i < 5; i++)
   {
      for (int j = 0; j < 5; j++)
      {
         cout << arr[i][j] << " ";
      }
      cout << endl;
   }
}