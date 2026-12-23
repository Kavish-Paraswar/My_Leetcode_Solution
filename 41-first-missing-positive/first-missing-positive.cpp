class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();

        int i = 0;

        while (i < n) {

            int current = nums[i];

            if (current >= 1 && current <= n && nums[current - 1] != current) {
                swap(nums[current - 1], nums[i]);
            }

            else {
                i += 1;
            }
        }

        for (int i = 0; i < n; i++) {
            if (nums[i] != i + 1)
                return i + 1;
        }

        return n + 1;
    }
};