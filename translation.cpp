#include <iostream>
#include <cstring>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
   string s;
   cin >> s;

   string t;
   cin >> t;

   string temp = s;
   reverse(temp.begin(), temp.end());

   if (temp == t)
   {
      cout << "YES";
   }
   else
   {
      cout << "NO";
   }
   return 0;
}