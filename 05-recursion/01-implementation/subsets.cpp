// Problem: Subsets(leetcode 78)
// Link: https://leetcode.com/problems/subsets/
// Approach: Bit Manipulation
/*1. **Total subsets:** Har element ke 2 choices hain (include / exclude),
   so total subsets = 2^n. Code mein: `1 << n`.

2. **Number = Subset:** 0 se 2^n - 1 tak har number `i` ek subset represent
   karta hai. `i` ka binary form batata hai kaun sa element include hai:
   - bit = 1 -element lo
   - bit = 0 - element skip karo

3. **Subset build karo:** Har `i` ke liye j = 0 se n-1 tak check karo:
   - agar `i & (1 << j)` non-zero hai, to `nums[j]` subset mein add karo.
*/
// TC: O(2^n * n), SC = O(1)

#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    vector<vector<int>> Subsets(vector<int>& nums) {
        int n = nums.size();
        int m = 1 << n; // 1 << n -> 2^n
        vector<vector<int>> ans;
        for(int i=0; i<m; i++) {
            vector<int> s;
            for(int ind=0; ind<n; ind++) {
                if(i & (1<<ind)) {
                    s.push_back(nums[ind]);
                }
            }
            ans.push_back(s);
        }
        return ans;
    }
};

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    solution obj;
    vector<vector<int>> result = obj.Subsets(nums);

    cout << "Total subsets: " << result.size() << endl;
    for (auto &subset : result) {
        cout << "[ ";
        for (int val : subset) {
            cout << val << " ";
        }
        cout << "]" << endl;
    }

    return 0;
}