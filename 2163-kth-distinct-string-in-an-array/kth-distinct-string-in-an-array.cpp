class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m;

        for (string& a : arr) {
            m[a]++;
        }

        for (string& a : arr) {
            if (m[a] == 1) {
                k--;
                if (k == 0) {
                    return a;
                }
            }
        }

        return "";
    }
};