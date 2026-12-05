class Solution {
public:
    bool check(char a, char b) {

        int val2 = (abs(b - 'a') + 1) % 26;
        int val1 = (abs(a - 'a') + 1) % 26;

        return ((abs(val2 - val1) == 1) || (abs(val2 - val1) == 25));
    }
    string resultingString(string s) {
        int n = s.length();

        string ans;

        for (int i = 0; i < n; i++) {
            char cur = s[i];

            if (!ans.empty() && check(cur, ans.back())) {
                ans.pop_back();
            } else {
                ans.push_back(cur);
            }
        }

        return ans;
    }
};