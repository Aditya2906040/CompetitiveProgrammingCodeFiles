#include <iostream>
#include <stdint.h>

using namespace std;

int main()
{
   // int64_t n;
   // cin >> n;
   // int64_t temp = n;
   // int cnt = 0;
   // // cout << "n: " << n << endl;
   // while (temp != 0)
   // {
   //    int digit = temp % 10;
   //    temp /= 10;
   //    if (digit == 4 || digit == 7)
   //       cnt++;
   // }
   // if (cnt == 4 || cnt == 7)
   // {
   //    cout << "YES";
   // }
   // else
   // {
   //    cout << "NO";
   // }

   string s;
   cin >> s;
   int cnt = 0;
   for (char ch : s)
   {
      if (ch == '4' || ch == '7')
      {
         cnt++;
      }
   }

   if (cnt == 4 || cnt == 7)
   {
      cout << "YES";
   }
   else
   {
      cout << "NO";
   }

   return 0;
}
