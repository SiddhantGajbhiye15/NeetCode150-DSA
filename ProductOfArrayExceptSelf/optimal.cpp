
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
  vector<int> productExceptSelf(vector<int> &nums)
  {

    int prefix = 1;
    int suffix = 1;

    vector<int> ans(nums.size(), 1);
    for (int i = 0; i < nums.size(); i++)
    {
      ans[i] *= prefix;
      prefix *= nums[i];
    }

    for (int i = nums.size() - 1; i >= 0; i--)
    {
      ans[i] *= suffix;
      suffix *= nums[i];
    }

    return ans;
  }
};

int main()
{

  vector<int> nums = {1, 2, 3, 4};

  Solution obj;

  vector<int> result = obj.productExceptSelf(nums);

  cout << "Product Except Self: ";

  for (int x : result)
  {
    cout << x << " ";
  }

  return 0;
}
