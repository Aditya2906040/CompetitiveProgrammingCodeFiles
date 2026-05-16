#include <iostream>
#include <vector>
#include <cstring>
#include <ctype.h>
#include <map>
using namespace std;

int main()
{
   string str = "";
   cin >> str;

   /*In this case the i/p will always be lowercase so np need of the below fn*/

   // for (int i = 0; i < str.length(); i++)
   // {
   //    str[i] = tolower(str[i]);
   // }
   map<char, int> freq;

   for (int i = 0; i < str.length(); i++)
   {
      freq[str[i]]++;
   }

   if ((freq.size() & 1) == 0)
   {
      // even
      cout << "CHAT WITH HER!";
   }
   else
   {
      cout << "IGNORE HIM!";
   }

   // cout << str;
   return 0;
}