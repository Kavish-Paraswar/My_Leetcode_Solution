class Solution {
public:
    // odd factors = on
    // even factors = off
    int bulbSwitch(int n) {
        // only the perfect squares will have odd no of factors so
        // for checking how many perfect squares exits till n we can itreate till n or just reutrn sqrt(N)

        return sqrt(n);

        // vector<bool> state(n + 1, false);

        // for (int i = 1; i <= n; i++) {
        //     for (int cur = i; cur <= n; cur += i) {
        //         state[cur] = !state[cur];
        //     }
        // }

        // return count(state.begin(), state.end(), true);
    }
};