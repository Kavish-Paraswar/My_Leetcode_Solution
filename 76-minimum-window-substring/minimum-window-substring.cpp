class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length(), m = t.length();

        if (n < m)
            return "";

        vector<int> freq(128, 0);
        int zeros = 26;

        for (int i = 0; i < m; i++) {
            if (freq[t[i]] == 0) {
                zeros--;
            }
            freq[t[i]]++;
        }

        int left = 0, right = 0;
        int final_left = 0, final_right = 0, ans = n + 1;

        while (right < n) {

            freq[s[right]]--;

            if (freq[s[right]] == 0) {
                zeros++;
            }
            right++;

            while (zeros == 26) {

                if (ans > right - left) {
                    ans = right - left;
                    final_left = left;
                    final_right = right;
                }

                freq[s[left]]++;

                if (freq[s[left]] == 1) {
                    zeros--;
                }
                left++;
            }
        }

        if (ans == n + 1) {
            return "";
        }
        return s.substr(final_left, ans);
    }
};