class Solution {
public:
    string countAndSay(int n) {
        if (n == 1)
            return "1";

        if (n == 2)
            return "11";

        string rle = "11";
        string next;

        for (int i = 3; i <= n; i++) {
            int freq = 1, num = rle[0];
            for (int j = 0; j < rle.size() - 1; j++) {
                if (rle[j] == rle[j + 1])
                    freq++;
                else {
                    next.push_back('0' + freq);
                    next.push_back(num);
                    freq = 1;
                    num = rle[j + 1];
                }
            }
            next.push_back('0' + freq);
            next.push_back(num);

            rle = next;
            next = "";
        }

        return rle;
    }
};