#include <iostream>

using namespace std;

int main()
{
   int n;
   string str;
   cin >> n;
   cin >> str;
   int cnt_a = 0, cnt_d = 0;
   for (char ch : str)
   {
      if (ch == 'A')
      {
         cnt_a++;
      }
      else if (ch == 'D')
      {
         cnt_d++;
      }
      else
      {
         cout << "Invalid input";
      }
   }
   if (cnt_a > cnt_d)
   {
      cout << "Anton";
   }
   else if (cnt_a < cnt_d)
   {
      cout << "Danik";
   }
   else
   {
      cout << "Friendship";
   }

   return 0;
}