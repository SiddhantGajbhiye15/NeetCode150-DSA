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

  vector<int> freq1(26, 0);
  vector<int> freq2(26, 0);

  // Count frequency of s1
  for (int i = 0; i < m; i++)
  {
    freq1[s1[i] - 'a']++;
  }

  // Create first window in s2
  for (int i = 0; i < m; i++)
  {
    freq2[s2[i] - 'a']++;
  }

  if (freq1 == freq2)
  {
    return true;
  }

  // Slide the window
  for (int i = m; i < n; i++)
  {

    // Remove outgoing character
    freq2[s2[i - m] - 'a']--;

    // Add incoming character
    freq2[s2[i] - 'a']++;

    if (freq1 == freq2)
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