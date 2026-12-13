#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int child = 0;
        for (int cookie = 0; cookie < (int)s.size() && child < (int)g.size(); cookie++) {
            if (s[cookie] >= g[child]) {
                child++;
            }
        }
        return child;
    }
};

int main() {
    Solution sol;

    int n, m;
    cout << "Number of children: ";
    cin >> n;
    vector<int> g(n);
    cout << "Greed factors: ";
    for (int i = 0; i < n; i++) cin >> g[i];

    cout << "Number of cookies: ";
    cin >> m;
    vector<int> s(m);
    cout << "Cookie sizes: ";
    for (int i = 0; i < m; i++) cin >> s[i];

    cout << "Content children: " << sol.findContentChildren(g, s) << endl;
    return 0;
}