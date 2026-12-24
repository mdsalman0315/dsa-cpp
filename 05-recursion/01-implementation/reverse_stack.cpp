// Problem: Reverse a Stack
// Link: --
// Approach:
//   1. Pop the top element and hold it.
//   2. Recursively reverse the remaining stack.
//   3. Insert the held element at the bottom.
//   insertAtBottom: pop all elements, push the new element,
//   then push the popped elements back while returning.

// TC:O(n^2), SC:O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    void insertAtBottom(stack<int> &st, int element) {
        if(st.empty()) {
            st.push(element);
            return;
        }
        int cur_top_el= st.top();
        st.pop();
        insertAtBottom(st,element);
        st.push(cur_top_el);
    }
    void ReverseStack(stack<int>& st) {
        if(st.empty()) {
            return;
        }
        int top = st.top();
        st.pop();
        ReverseStack(st);
        insertAtBottom(st, top);
    }
};

// copy by value, taaki original stack safe rahe
void printStack(stack<int> st) {
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
    cout << endl;
}

int main() {
    stack<int> st;
    for (int i = 1; i <= 4; i++) st.push(i);

    cout << "Before (top -> bottom): ";
    printStack(st);

    Solution obj;
    obj.ReverseStack(st);

    cout << "After  (top -> bottom): ";
    printStack(st);

    return 0;
}