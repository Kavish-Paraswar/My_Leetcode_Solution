class Solution {
public:
    int helper(vector<int>& nums, int threshold, int cur) {
        int sum = 0;
        for (int& num : nums) {
            sum += ceil((num + cur - 1) / cur);
        }

        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();

        int left = 1, right = *max_element(nums.begin(), nums.end());

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (helper(nums, threshold, mid) > threshold) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return left;
    }
};