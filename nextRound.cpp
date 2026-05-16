#include <iostream>
#include <vector>

using namespace std;

int positives(vector<int> arr)
{
   int cnt = 0;
   for (auto i : arr)
   {
      if (i > 0)
      {
         cnt++;
      }
   }
   return cnt;
}

int solve(vector<int> arr, int limit)
{
   // k se bada hona chahiye aur 0 se bhi bada hona chahiye
   int cnt = 0;
   for (auto i : arr)
   {
      if (i >= limit && i > 0)
      {
         cnt++;
      }
   }
   return cnt;
}

int main()
{
   int n, k;
   cin >> n;
   cin >> k;

   if (k > n)
   {
      exit(1);
   }

   vector<int> scores(n);
   for (int i = 0; i < n; i++)
   {
      cin >> scores[i];
   }

   int limit = scores[k - 1];

   // only one value
   if (n == 1 && k == 1)
   {
      // if(scores[0] > 0)
      cout << (scores[0] > 0);
      return 0;
   }

   // k = 0
   if (limit == 0)
   {
      cout << positives(scores);
   }

   // k > 0
   else
   {
      cout << solve(scores, limit);
   }

   return 0;
}