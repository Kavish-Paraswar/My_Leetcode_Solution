class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();

        vector<long long> last(26, -1);
        long long ans = 0;

        // basically find the last occurente sub and then cal how much will each
        // index char will contriubute ( i -last[cur_char] ) * ( n - i)
        for (long long i = 0; i < n; i++) {
            char cur = s[i];
            long long cal = last[cur - 'a'];

            ans += 1LL * ((i - cal) * (n - i));

            last[cur - 'a'] = i;
        }

        return ans;
    }
};