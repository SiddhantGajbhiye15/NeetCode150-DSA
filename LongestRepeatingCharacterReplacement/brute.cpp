#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
  int characterReplacement(string s, int k)
  {
    int n = s.length();
    int maxLen = 0;

    for (int i = 0; i < n; i++)
    {

      unordered_map<char, int> mp;

      for (int j = i; j < n; j++)
      {

        mp[s[j]]++;

        int maxFreq = 0;

        for (auto it : mp)
        {
          maxFreq = max(maxFreq, it.second);
        }

        int windowLen = j - i + 1;

        int replacements = windowLen - maxFreq;

        if (replacements <= k)
        {
          maxLen = max(maxLen, windowLen);
        }
      }
    }

    return maxLen;
  }
};

int main()
{
  string s;
  cin >> s;

  int k;
  cin >> k;

  Solution obj;

  cout << obj.characterReplacement(s, k);

  return 0;
}