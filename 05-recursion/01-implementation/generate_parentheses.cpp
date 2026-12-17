// Problem: Generate Parenthesis(Leet code: 22)
// Link: https://leetcode.com/problems/generate-parentheses/
// Approach: Backtracking
// '(' tab laga sakte ho jab open < n
// ')' tab laga sakte ho jab close < open
// TC: O(4^n/sqrt(n)), SC: O(n)

#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    void helper(int open, int close, int n, string&s, vector<string>&ans) {
        if(s.size()==2*n) {
            ans.push_back(s);
            return;
        }
        if(open<n) {
            s.push_back('(');
            helper(open+1, close, n, s, ans);
            s.pop_back();
        }
        if(close<open) {
            s.push_back(')');
            helper(open, close+1, n, s, ans);
            s.pop_back();
        }
    }
    vector<string> generateParentheses(int n) {
        vector<string> ans;
        string s = "";
        helper(0, 0, n, s, ans);
        return ans;
    }
};
int main () {
    int n;
    cout << "Enter n: ";
    cin >> n;
    solution sol;
    vector<string> result = sol.generateParentheses(n);

    for(const string&s : result) {
        cout << s << "\n";
    }
    return 0;
}