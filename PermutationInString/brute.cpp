#include <bits/stdc++.h>
using namespace std;

bool checkInclusion(string s1, string s2)
{

  int m = s1.length();
  int n = s2.length();

  if (m > n)
  {
    return false;
  }

  string s = s1;
  sort(s.begin(), s.end());

  for (int i = 0; i <= n - m; i++)
  {

    string newString = "";

    for (int j = i; j < i + m; j++)
    {
      newString += s2[j];
    }

    sort(newString.begin(), newString.end());

    if (newString == s)
    {
      return true;
    }
  }

  return false;
}

int main()
{

  string s1, s2;

  cin >> s1 >> s2;

  if (checkInclusion(s1, s2))
  {
    cout << "true";
  }
  else
  {
    cout << "false";
  }

  return 0;
}