
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

vector<int> topKFrequent(vector<int> &nums, int k)
{

  unordered_map<int, int> mp;

  for (int num : nums)
  {
    mp[num]++;
  }

  vector<int> sortedNums;
  vector<int> result;

  for (auto it : mp)
  {

    sortedNums.push_back(it.first);
  }
  sort(sortedNums.begin(), sortedNums.end());
  sortedNums = vector<int>(sortedNums.end() - k, sortedNums.end());
  for (int i = 0; i < sortedNums.size(); i++)
  {
    result.push_back(sortedNums[i]);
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
