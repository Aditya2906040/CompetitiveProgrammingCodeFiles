#include <iostream>
#include <string>
#include <cstring>

using namespace std;

int main()
{
   int n;
   cin >> n;

   int x = 0;
   for (int i = 0; i < n; i++)
   {
      string str = "";
      cin >> str;
      if (str == "x++" || str == "++x" || str == "X++" || str == "++X")
      {
         // cout << "Here1";
         x += 1;
      }
      else if (str == "--x" || str == "x--" || str == "--X" || str == "X--")
      {
         // cout << "Here2";
         x -= 1;
      }
   }
   cout << x;

   return 0;
}