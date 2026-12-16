#include <bits/stdc++.h>
using namespace std;

int longestConsecutive(vector<int>& nums) {
    unordered_set<int> st;

    for (int num : nums) {
        st.insert(num);
    }

    int largest = 0;

    for (int num : st) {
        if (st.find(num - 1) == st.end()) {
            int count = 1;

            while (st.find(num + count) != st.end()) {
                count++;
            }

            largest = max(largest, count);
        }
    }

    return largest;
}

int main() {
    int n;


    vector<int> nums = {100, 4, 200, 1, 3, 2};

    cout << longestConsecutive(nums);

    return 0;
}