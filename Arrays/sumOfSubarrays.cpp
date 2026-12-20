#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>

using namespace std;

long long sumOfMinimums(vector<int>& nums) {
    int n = nums.size();

    vector<int> pse(n), nse(n);
    stack<int> st;
    long long sum = 0;

    // Previous Smaller Element
    for (int i = 0; i < n; i++) {
        while (!st.empty() && nums[st.top()] >= nums[i]) {
            st.pop();
        }

        pse[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    // Clear stack
    while (!st.empty()) {
        st.pop();
    }

    // Next Smaller or Equal Element
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && nums[st.top()] > nums[i]) {
            st.pop();
        }

        nse[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    // Calculate contribution
    for (int i = 0; i < n; i++) {
        int left = i - pse[i];
        int right = nse[i] - i;

        sum += 1LL * nums[i] * left * right;
    }

    return sum;
}

long long sumOfMaximums(vector<int>& nums) {
    int n = nums.size();

    vector<int> pge(n), nge(n);
    stack<int> st;
    long long sum = 0;

    // Previous Greater Element
    for (int i = 0; i < n; i++) {
        while (!st.empty() && nums[st.top()] <= nums[i]) {
            st.pop();
        }

        pge[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    // Clear stack
    while (!st.empty()) {
        st.pop();
    }

    // Next Greater or Equal Element
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && nums[st.top()] < nums[i]) {
            st.pop();
        }

        nge[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    // Calculate contribution
    for (int i = 0; i < n; i++) {
        int left = i - pge[i];
        int right = nge[i] - i;

        sum += 1LL * nums[i] * left * right;
    }

    return sum;
}

long long subArrayRanges(vector<int>& nums) {
    return sumOfMaximums(nums) - sumOfMinimums(nums);
}

int main() {
    int n;

    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Sum of Subarray Ranges: "
         << subArrayRanges(nums) << endl;

    return 0;
}