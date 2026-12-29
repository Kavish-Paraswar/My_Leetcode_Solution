class Solution {
public:
    string temp;
    int n;
    int start = 0, maxi = 1;
    void helper(int left, int right) {

        while (left >= 0 && right < n && temp[left] == temp[right]) {
            int len = right - left + 1;
            if (len > maxi) {
                start = left;
                maxi = len;
            }

            left--;
            right++;
        }
    }
    string longestPalindrome(string s) {
        n = s.length();
        temp = s;

        // even length palindrome
        // odd length palindrome

        for (int i = 0; i < n - 1; i++) {
            helper(i, i);
            helper(i, i + 1);
        }

        return s.substr(start, maxi);
    }
};