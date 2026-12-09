
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> topKFrequent(vector<int> &nums, int k)
{

  unordered_map<int, int> mp;

  for (int num : nums)
  {
    mp[num]++;
  }

  vector<int> result;

  for (int i = 0; i < k; i++)
  {

    int maxFreq = 0;
    int maxNum = 0;

    for (auto it : mp)
    {

      if (it.second > maxFreq)
      {
        maxFreq = it.second;
        maxNum = it.first;
      }
    }
    result.push_back(maxNum);

    mp[maxNum] = 0;
  }

  return result;
}

int main()
{

  vector<int> nums = {1, 1, 1, 2, 2, 3};
  int k = 2;

  vector<int> result = topKFrequent(nums, k);

  cout << "Top K Frequent Elements: ";

  for (int num : result)
  {
    cout << num << " ";
  }

  return 0;
}
