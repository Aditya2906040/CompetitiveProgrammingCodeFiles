#include <iostream>

using namespace std;

void swapRows(int arr[5][5], int currRow, int nextRow)
{
   for (int i = 0; i < 5; i++)
   {
      swap(arr[currRow][i], arr[nextRow][i]);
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

   swapRows(arr, 1, 2);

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