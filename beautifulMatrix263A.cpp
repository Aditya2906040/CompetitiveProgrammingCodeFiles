#include <iostream>

using namespace std;

void swap(int &a, int &b)
{
   int temp = a;
   a = b;
   b = temp;
}
pair<int, int> locateOne(int arr[5][5])
{
   for (int i = 0; i < 5; i++)
   {
      for (int j = 0; j < 5; j++)
      {
         if (arr[i][j] == 1)
         {
            return {i, j};
         };
      }
   }
}

void swapRows(int arr[5][5], int currRow, int nextRow)
{
   for (int i = 0; i < 5; i++)
   {
      swap(arr[currRow][i], arr[nextRow][i]);
   }
   pair<int, int> Location = locateOne(arr);
   // cout << "Row: " << Location.first;
   // cout << "\nCol: " << Location.second;
}

void swapCols(int arr[5][5], int currCol, int nextCol)
{
   for (int i = 0; i < 5; i++)
   {
      swap(arr[i][currCol], arr[i][nextCol]);
   }
}

int main()
{

   int numberOfMoves = 0;
   int arr[5][5];
   for (int i = 0; i < 5; i++)
   {
      for (int j = 0; j < 5; j++)
      {
         cin >> arr[i][j];
      }
   }
   // cout << endl;
   // cout << endl;

   // now we locate the one

   pair<int, int> locationOfOne = locateOne(arr);
   // cout << locationOfOne.first;
   // cout << locationOfOne.second;

   int row = locationOfOne.first;
   int col = locationOfOne.second;

   // now we take it to the middle row.
   for (int i = row; row != 2; i++)
   {
      if (row < 2)
      {
         numberOfMoves++;
         // cout << "1";
         swapRows(arr, row, row + 1);
         // locationOfOne = locateOne(arr);
         row = locateOne(arr).first;
         col = locateOne(arr).second;
      }
      else if (row > 2)
      {
         numberOfMoves++;
         // cout << "2";
         swapRows(arr, row, row - 1);
         // locationOfOne = locateOne(arr);
         row = locateOne(arr).first;
         col = locateOne(arr).second;
      }
      else if (row == 2)
      {
         // cout << "3";
         break;
      }
   }
   for (int i = col; col != 2; i++)
   {
      if (col < 2)
      {
         numberOfMoves++;
         // cout << "1";
         swapCols(arr, col, col + 1);
         // locationOfOne = locateOne(arr);
         row = locateOne(arr).first;
         col = locateOne(arr).second;
      }
      else if (col > 2)
      {
         numberOfMoves++;
         // cout << "2";
         swapCols(arr, col, col - 1);
         // locationOfOne = locateOne(arr);
         row = locateOne(arr).first;
         col = locateOne(arr).second;
      }
      else if (row == 2)
      {
         // cout << "3";
         break;
      }
   }

   // cout << endl;

   // for (int i = 0; i < 5; i++)
   // {
   //    for (int j = 0; j < 5; j++)
   //    {
   //       cout << arr[i][j] << " ";
   //    }
   //    cout << endl;
   // }
   locationOfOne = locateOne(arr);
   // cout << "row: " << locationOfOne.first << endl;
   // cout << "col: " << locationOfOne.second << endl;

   // cout << "The number of moves is: " << numberOfMoves;
   cout << numberOfMoves;

   return 0;
}
// 0 0 0 0 0
// 0 0 0 0 0
// 0 0 0 0 0
// 0 0 0 0 0
// 0 0 0 0 1