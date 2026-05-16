#include <iostream>

using namespace std;

int main()
{
   int x;
   cin >> x;

   int elephant_pos = 0;
   int steps = 0;
   while (true)
   {
      if (elephant_pos == x)
      {
         cout << steps;
         return 0;
      }
      else
      {
         if (elephant_pos + 5 <= x)
         {
            steps++;
            elephant_pos += 5;
         }
         else if (elephant_pos + 4 <= x)
         {
            steps++;
            elephant_pos += 4;
         }

         else if (elephant_pos + 3 <= x)
         {
            steps++;
            elephant_pos += 3;
         }

         else if (elephant_pos + 2 <= x)
         {
            steps++;
            elephant_pos += 2;
         }
         else
         {
            steps++;
            elephant_pos++;
         }
      }
   }

   return 0;
}