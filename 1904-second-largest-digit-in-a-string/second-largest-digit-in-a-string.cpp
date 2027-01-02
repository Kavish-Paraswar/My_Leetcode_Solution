class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();

        int maxi = -1, maxi2 = -1;

        for (int i = 0; i < n; i++) {
            if (isdigit(s[i])) {
                int num = s[i] - '0';

                if (maxi < num) {
                    maxi2 = maxi;
                    maxi = num;
                } else if (maxi2 < num && maxi > num) {
                    maxi2 = num;
                }
            }
        }

        return maxi2;
    }
};