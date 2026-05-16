#include <iostream>
#include <string>
#include <cstring>

using namespace std;

int main()
{
   string s1, s2;
   cin >> s1;
   cin >> s2;

   for (int i = 0; i < s1.length(); i++)
   {
      s1[i] = tolower(s1[i]);
      s2[i] = tolower(s2[i]);
   }

   int num1 = 0, num2 = 0;

   for (int i = 0; i < s1.length(); i++)
   {
      if (s1[i] > s2[i])
      {
         cout << "1";
         return 0;
      }
      else if (s1[i] < s2[i])
      {
         cout << "-1";
         return 0;
      }
   }
   cout << '0';

   return 0;
}