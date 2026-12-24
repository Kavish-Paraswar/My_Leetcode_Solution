class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) {
            return 0;
        }
        int ans = 0;

        unordered_map<int, int> m;

        for (int val : nums)
            m[val] = 1;

        for (auto& it : m) {
            int val = it.first;
            if (m.find(val - 1) == m.end()) {
                int cur = val, count = 1;

                while (m.find(cur + 1) != m.end()) {
                    count++;
                    cur++;
                }
                ans = max(ans, count);
            }
        }

        return ans;
    }
};