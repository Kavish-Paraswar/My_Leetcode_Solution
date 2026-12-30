class Solution {
public:
    int n;
    string rev, temp;
    int helper() {
        vector<int> lps(2 * n + 1);
        int i = 0, j = 1;

        while (j < temp.size()) {
            if (temp[i] == temp[j]) {
                lps[j] = i + 1;
                i++;
                j++;
            } else {
                if (i > 0)
                    i = lps[i - 1];
                else {
                    lps[j] = 0;
                    j++;
                }
            }
        }

        return lps[2 * n];
    }
    string shortestPalindrome(string s) {
        n = s.length();

        rev = s;
        reverse(rev.begin(), rev.end());

        temp = s + '#' + rev;
        int maxi = helper();

        string add;
        for (int i = maxi ; i < n; i++) {
            add += s[i];
        }
        reverse(add.begin(), add.end());

        return add + s;
    }
};