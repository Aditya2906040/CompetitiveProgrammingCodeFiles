#include <iostream>
#include <map>

using namespace std;

int main()
{
   map<string, int> freq;
   freq["U"] = 0;
   freq["L"] = 0;

   string str;
   cin >> str;

   for (char ch : str)
   {
      // if the char is lowercase increase the count of L
      if (ch >= 97 && ch <= 122)
      {
         freq["L"]++;
      }
      // if the char is uppercase increase the count of U
      else if (ch >= 65 && ch <= 90)
      {
         freq["U"]++;
      }
   }

   // cout << "Uppercase: " << freq["U"];
   // cout << "Lowercase: " << freq["L"];

   if (freq["U"] > freq["L"])
   {
      // more uppercase than lowercase
      // convert entire string to uppercase
      for (char &ch : str)
      {
         ch = toupper(ch);
      }
   }

   if (freq["U"] <= freq["L"])
   {
      // more lowercase than uppercase
      // convert entire string to lowercase
      for (char &ch : str)
      {
         ch = tolower(ch);
      }
   }

   cout << str;

   return 0;
}