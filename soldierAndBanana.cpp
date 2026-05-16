#include <iostream>

using namespace std;

int main()
{
   int k, n, w;
   // k is the cost of first banana
   // n is the money he has
   // w is the number of bananas

   cin >> k;
   cin >> n;
   cin >> w;
   int sum = k;
   // cout << "sum: " << sum << endl;
   for (int i = 2; i <= w; i++)
   {
      // cout << "i: " << i << endl;
      sum += k * i;
      // cout << "k: " << k;
      // cout << "sum: " << sum << endl;
   }

   // cout << sum;
   if (sum < n)
   {
      cout << '0';
   }
   else
   {
      cout << sum - n;
   }

   return 0;
}