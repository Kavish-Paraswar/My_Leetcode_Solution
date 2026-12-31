class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2)
            return 0;

        vector<bool> isPrime(n, true);
        isPrime[0] = isPrime[1] = false;

        for (int i = 2; i * i < n; i++) {
            if (isPrime[i]) {
                for (int cur = i * i; cur < n; cur += i) {
                    isPrime[cur] = false;
                }
            }
        }

        return count(isPrime.begin(), isPrime.end(), true);
    }
};