// Problem: Count Good Numbers (Leetcode: 1922)
// Link: https://leetcode.com/problems/count-good-numbers/
// Approach: Har index independent hai.
// Even index par 5 choices (0,2,4,6,8), odd index par 4 choices (2,3,5,7).
// Even positions = (n+1)/2, odd positions = n/2.
// Answer = 5^even * 4^odd (mod 1e9+7).
// n 10^15 tak hai, isliye power Binary Exponentiation (recursion) se nikaali.

// TC: O(log n), SC: O(log n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    const long long M = 1e9+7;
    int findPower(long long a, long long b) {
        if(b==0) return 1;
        long long half = findPower(a, b/2);
        long long result = (half * half)%M;
        if(b%2==1) {
            result = (result*a)%M;
        }
        return result;
    }
    int countGoodNumbers(long long n) {
        long long even = (n+1)/2;
        long long odd = n/2;
        return(long long)findPower(5,even)*findPower(4,odd) % M;
    }
};

int main() {
    long long n;
    cin >> n;

    Solution obj;
    cout << obj.countGoodNumbers(n) << endl;

    return 0;
}