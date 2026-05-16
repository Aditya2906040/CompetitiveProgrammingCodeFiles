#include <iostream>
#include <vector>
// #include <map>
using namespace std;

int main()
{
   int n;
   cin >> n;
   vector<int> arr(n);
   // map<int, int> freq;

   vector<int> brr(n);
   // this is the code for array input:
   for (int i = 0; i < n; i++)
   {
      cin >> arr[i];
      int temp = i + 1;
      // freq[temp] = arr[i];
      brr[arr[i] - 1] = temp;
   }

   // for (auto it : freq)
   // {
   //    cout << it.first << " -> " << it.second << endl;
   // }

   for (auto i : brr)
   {
      cout << i << " ";
   }

   return 0;
}