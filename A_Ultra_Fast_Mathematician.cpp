#include <iostream>

using namespace std;

int main()
{
   string num1;
   cin >> num1;

   string num2;
   cin >> num2;

   int i = 0;
   int n = num1.size();
   string ans = "";
   while (i < n)
   {
      if (num1[i] == num2[i])
         ans.push_back('0');

      else
         ans.push_back('1');

      i++;
   }
   cout << ans;
   return 0;
}