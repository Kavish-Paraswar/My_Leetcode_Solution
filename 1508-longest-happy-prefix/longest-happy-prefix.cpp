class Solution {
public:
    string longestPrefix(string s) {
        int n = s.length();

        int i = 0, j = 1;
        vector<int> lps(n, 0);

        while (j < n) {
            if (s[i] == s[j]) {
                lps[j] = i + 1;
                i++;
                j++;
            } else {
                if (i > 0)
                {
                    i = lps[i-1];
                }
                else {
                    lps[j] = 0;
                    j++;
                }
            }
        }

        if (lps[n - 1] == 0)
            return "";

        string ans = s.substr(0, lps[n - 1]);
        return ans;
    }
};