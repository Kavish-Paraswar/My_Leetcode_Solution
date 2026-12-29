class Solution {
public:
    int beautySum(string s) {
        int n = s.length();

        int ans = 0;

        for (int i = 0; i < n; i++) {
            vector<int> freq(26, 0);

            for (int j = i; j < n; j++) {
                int maxi = INT_MIN, mini = INT_MAX;
                freq[s[j] - 'a']++;

                for (int val : freq) {
                    if (val > 0) {
                        mini = min(mini, val);
                        maxi = max(maxi, val);
                    }
                }
                ans += (maxi - mini);
            }
        }
        return ans;
    }
};