// Problem: Pow(x, n)
// Link: https://leetcode.com/problems/powx-n/
// Approach: Binary exponentiation. n even ho toh x = x*x, n = n/2.
//           n odd ho toh ans = ans*x, n = n-1. n negative ho toh
//           pehle |n| ka answer nikalo, end mein 1/ans.
// TC: O(log n), SC: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        double ans = 1.0;
        long long nn = n;
        if (nn < 0) nn = -1 * nn;
        while (nn > 0) {
            if (nn % 2 == 1) {
                ans = ans * x;
                nn = nn - 1;
            } else {
                x = x * x;
                nn = nn / 2;
            }
        }
        if (n < 0) ans = (double)(1.0) / (double)(ans);
        return ans;
    }
};

int main() {
    Solution sol;
    cout << sol.myPow(2.0, 10) << endl;   // 1024
    cout << sol.myPow(2.0, -2) << endl;   // 0.25
    return 0;
}