#include <iostream>

using namespace std;

int main()
{
   string feelings = "I hate ";
   string end = "it";
   int n;
   cin >> n;
   n--;
   if (n == 0)
   {
      cout << feelings + end;
      return 0;
   }
   bool flag = true;
   while (n > 0)
   {
      if (n != 0)
      {
         feelings += "that ";
      }
      if (flag)
      {
         feelings += "I love ";
      }

      else
      {
         feelings += "I hate ";
      }
      flag = !flag;

      n--;
   }

   while (n > 0)
   {
      feelings += "that ";
      feelings += (n % 2 == 0) ? "I hate " : "I love ";
      n--;
   }

   cout << feelings + end;
   return 0;
}