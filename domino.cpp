#include <iostream>

using namespace std;

int main()
{
   int n, m;
   cin >> n;
   cin >> m;

   if (m == 2)
   {
      cout << n;
   }

   else if (n == 2)
   {
      cout << m;
   }

   else
   {
      cout << (m * n) / 2;
   }
}