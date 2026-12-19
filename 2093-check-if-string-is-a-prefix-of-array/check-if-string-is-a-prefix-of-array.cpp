class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();

        string ans;

        for (int i = 0; i < words.size(); i++) {
            ans += words[i];

            if (ans == s)
                return true;
        }

        return false;
    }
};