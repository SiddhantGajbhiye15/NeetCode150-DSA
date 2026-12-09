
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <queue>
using namespace std;

vector<int> topKFrequent(vector<int> &nums, int k)
{

  unordered_map<int, int> mp;

  for (int num : nums)
  {
    mp[num]++;
  }

  priority_queue<pair<int, int>> pq;

  for (auto it : mp)
  {
    pq.push({it.second, it.first});
  }
  vector<int> result;
  for (int i = 0; i < k; i++)
  {
    result.push_back(pq.top().second);
    pq.pop();
  }
  return result;
}

int main()
{

  vector<int> nums = {1, 1, 1, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3};
  int k = 2;

  vector<int> result = topKFrequent(nums, k);

  cout << "Top K Frequent Elements: ";

  for (int num : result)
  {
    cout << num << " ";
  }

  return 0;
}
