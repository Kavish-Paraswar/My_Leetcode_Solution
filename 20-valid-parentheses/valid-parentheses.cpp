class Solution {
public:
    bool isValid(string s) {
        int n = s.length();

        stack<char> st;

        for (int i = 0; i < n; i++) {
            char cur = s[i];

            if (cur == '(' || cur == '{' || cur == '[')
                st.push(cur);
            else {
                if (st.empty())
                    return false;

                if ((st.top() == '(' && cur == ')') ||
                    (st.top() == '{' && cur == '}') ||
                    (st.top() == '[' && cur == ']'))
                    st.pop();
                else
                    return false;
            }
        }

        return st.empty();
    }
};