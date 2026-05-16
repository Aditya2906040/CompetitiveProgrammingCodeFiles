// two brothers Limak and Bob

#include <iostream>

using namespace std;

int main()
{
   int limak_weight, bob_weight;
   cin >> limak_weight;
   cin >> bob_weight;
   int no_of_years = 0;
   // cout << "Initially: ";
   // cout << "L: " << limak_weight << "     B: " << bob_weight << endl
   //      << endl;
   while (limak_weight <= bob_weight)
   {
      no_of_years++;
      limak_weight *= 3;
      bob_weight *= 2;
      // cout << "After " << no_of_years << " years" << endl;
      // cout << "L: " << limak_weight << "     B: " << bob_weight << endl
      //      << endl;
   }

   cout << no_of_years;
   return 0;
}