#include <iostream>

using namespace std;

int main()
{
   int n; // this stores the number of forces.
   // cout << "Enter the number of forces: ";
   cin >> n;
   int arr[n][3]; // n force vectors each having 3 entries(x,y,z);

   // i/p:

   for (int i = 0; i < n; i++)
   {
      for (int j = 0; j < 3; j++)
      {
         cin >> arr[i][j];
      }
   }

   // for (int i = 0; i < n; i++)
   // {
   //    for (int j = 0; j < 3; j++)
   //    {
   //       cout << arr[i][j] << " ";
   //    }
   //    cout << endl;
   // }

   bool flag = true;

   while (flag == true)
   {
      // int i = 0;
      for (int j = 0; j < 3; j++)
      {
         int ans = 0;
         for (int i = 0; i < n; i++)
         {
            ans += arr[i][j];
            // cout << "row " << i << " col " << j << " executed.\n";  //for testing purposes
         }
         // cout << ans << endl; //for testing purposes

         if (ans != 0)
         {
            flag = false;

            break;
         }
      }
      if (flag == true)
      {
         cout << "YES";
         break;
      }
      else
      {
         cout << "NO";
      }
   }
   return 0;
}