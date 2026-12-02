#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Describe the approach and complexity before implementing it.
    stack<char> st;
    string s;
    cin >> s;

    int n = s.size();

    for (size_t i = 0; i < n; ++i) {
        if (s[i] == '(' || s[i] == '<' || s[i] == '[') {
            st.push(s[i]);
        } else if (s[i] == ')' && !st.empty() && st.top() == '(') {
            st.pop();
        } else if (s[i] == '>' && !st.empty() && st.top() == '<') {
            st.pop();
        } else if (s[i] == ']' && !st.empty() && st.top() == '[') {
            st.pop();
        } else {
            cout << "No" << endl;
            return 0;
        }
    }

    if (st.empty()) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}
