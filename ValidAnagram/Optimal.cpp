#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
  string s1 = "apagram";
  string s2 = "nagaram";

  int hash[26] = {0};

  for (int i = 0; i < s1.length(); i++)
  {
    hash[s1[i] - 'a']++;
    hash[s2[i] - 'a']--;
  }

  for (int i = 0; i < 26; i++)
  {
    if (hash[i] != 0)
    {
      cout << "false" << endl;
      return 0;
    }
  }
  cout << "true" << endl;
  return 0;
}
