class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2)
            return 0;

        vector<bool> isPrime(n, true);

        for (int i = 2; i * i < n; i++) {
            for (int cur = i * i; cur < n; cur += i) {
                isPrime[cur] = false;
            }
        }
        int cnt = 0;
        for (int i = 2; i < n; i++) {
            if (isPrime[i])
                cnt++;
        }

        return cnt;
    }
};