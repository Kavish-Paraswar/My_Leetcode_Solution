class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();

        vector<string> temp;
        string cur;

        for (int i = 0; i < n; i++) {
            if (s[i] == ' ') {
                if (cur != "") {
                    temp.push_back(cur);
                    cur = "";
                }
            } else {
                cur.push_back(s[i]);
            }
        }

        if (cur != "")
            temp.push_back(cur);

        string ans;
        for (int i = temp.size() - 1; i >= 0; i--) {

            if (temp[i] == " ")
                continue;
            ans += temp[i];

            if (i > 0)
                ans += " ";
        }

        return ans;
    }
};