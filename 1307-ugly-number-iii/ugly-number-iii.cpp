class Solution {
public:
    long long lcm(long long a, long long b) { return (a / gcd(a, b) * b); }

    long long helper(long long cur, int a, int b, int c) {
        long long cur_a = lcm(a, b), cur_b = lcm(b, c), cur_c = lcm(c, a),
                  cur_all = lcm(cur_a, c);

        return (cur / a + cur / b + cur / c) -
               (cur / cur_a + cur / cur_b + cur / cur_c) + cur / cur_all;
    }

    long long helper2(long long cur, int n, int a, int b, int c) {
        long long low = 1, high = 2000000000LL / cur;
        long long ans = LLONG_MAX;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            long long val = mid * cur;

            if (helper(val, a, b, c) >= n) {
                ans = val;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        if (ans != LLONG_MAX && helper(ans, a, b, c) == n)
            return ans;

        return LLONG_MAX;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        // bs on a , check no of elements from 1 to n
        long long one = helper2(a, n, a, b, c), second = helper2(b, n, a, b, c),
                  third = helper2(c, n, a, b, c);

        return min({one, second, third});
    }
};