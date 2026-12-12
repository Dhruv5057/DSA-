#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int left = 0, right = nums.size() - 1;
        vector<long long> num;

        while (num.size() < 2) {
            if (abs(nums[left]) < abs(nums[right])) {
                num.push_back(nums[right]);
                right--;
            } else {
                num.push_back(nums[left]);
                left++;
            }
        }

        return abs(num[0]) * abs(num[1]) * 100000LL;
    }
};

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    cout << "Answer: " << sol.maxProduct(nums) << endl;

    return 0;
}