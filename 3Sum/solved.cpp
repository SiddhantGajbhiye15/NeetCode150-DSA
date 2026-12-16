#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums) {
    int n = nums.size();

    sort(nums.begin(), nums.end());

    vector<vector<int>> result;

    for (int i = 0; i < n; i++) {

        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }

        unordered_set<int> st;

        for (int j = i + 1; j < n; j++) {

            int k = -(nums[i] + nums[j]);

            if (st.find(k) != st.end()) {

                result.push_back({nums[i], k, nums[j]});

                while (j + 1 < n && nums[j] == nums[j + 1]) {
                    j++;
                }
            }

            st.insert(nums[j]);
        }
    }

    return result;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<vector<int>> ans = threeSum(nums);

    for (auto triplet : ans) {
        for (int num : triplet) {
            cout << num << " ";
        }

        cout << endl;
    }

    return 0;
}