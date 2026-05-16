#include <iostream>
#include <map>
using namespace std;

int main()
{
   int s1, s2, s3, s4;
   map<int, int> freq;
   cin >> s1;
   freq[s1]++;
   cin >> s2;
   freq[s2]++;
   cin >> s3;
   freq[s3]++;
   cin >> s4;
   freq[s4]++;
   int ans = 0;
   for (auto const &it : freq)
   {
      if (it.second > 1)
      {
         ans += it.second - 1;
      }
   }
   cout << ans;
   return 0;
}

// optimization can be using a set and doing 4 - size of set to get duplicates.
// this is coz set will store only unique elements.