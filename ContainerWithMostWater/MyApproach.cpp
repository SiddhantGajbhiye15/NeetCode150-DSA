#include <bits/stdc++.h>
using namespace std;

int maxArea(vector<int>& height) {
    int left = 0;
    int right = height.size() - 1;

    int largest = 0;

    while (left < right) {

        int width = right - left;

        int h = min(height[left], height[right]);

        int area = width * h;

        largest = max(largest, area);

        if (height[left] < height[right]) {
            left++;
        }
        else {
            right--;
        }
    }

    return largest;
}

int main() {
    int n;
    cin >> n;

    vector<int> height(n);

    for (int i = 0; i < n; i++) {
        cin >> height[i];
    }

    cout << maxArea(height);

    return 0;
}