#include <iostream>

using namespace std;

int main()
{
   string n;
   int k;
   cin >> n;
   cin >> k;
   int len = n.length();
   for (int i = 0; i < k; i++)
   {
      if (len == 0)
      {
         break;
      }

      if (n[len - 1] == '0')
      {
         n.pop_back();
         len--;
      }

      else
      {
         n[len - 1]--;
      }
   }

   cout << n;

   return 0;
}