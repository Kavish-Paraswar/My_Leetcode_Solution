class Solution {
public:
    bool check(char a, char b) {
        if ((a == 'y' && b == 'z') || (a == 'z' && b == 'y'))
            return true;
        int val2 = (abs(b - 'a') + 1) % 26;
        int val1 = (abs(a - 'a') + 1) % 26;

        return (abs(val2 - val1) == 1);
    }
    string resultingString(string s) {
        int n = s.length();

        stack<char> st;

        for (int i = 0; i < n; i++) {
            char cur = s[i];

            if (!st.empty() && check(cur, st.top())) {
                st.pop();
            } else {
                st.push(cur);
            }
        }

        string ans;

        while (!st.empty()) {

            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());

        return ans;
    }
};