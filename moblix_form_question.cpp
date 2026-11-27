#include <iostream>
#include <stack>
#include <string>

using namespace std;

int longestValidParentheses(string s) {
    stack<int> st;
    st.push(-1);

    int n = s.size();
    int best = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            st.push(i);
        } else {
            st.pop();
            if (st.empty()) {
                st.push(i);
            } else {
                best = max(best, i - st.top());
            }
        }
    }

    return best;
}

int main() {
    cout << longestValidParentheses("(()") << endl;
    cout << longestValidParentheses(")()())") << endl;
    cout << longestValidParentheses("") << endl;
    return 0;
}
