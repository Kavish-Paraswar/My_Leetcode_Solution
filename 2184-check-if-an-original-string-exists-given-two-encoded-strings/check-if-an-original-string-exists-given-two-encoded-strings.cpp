class Solution {
public:
    // we need 2 helper - one which will give all digits / combination of
    // the numbers present in thr string and other that will have i ,j
    // moving forwards and exploring those scenarios

    int n, m;
    string s1, s2;
    map<tuple<int, int, int>, bool> dp;

    vector<int> all_digits(string num) {
        int n = num.size();
        vector<int> res;
        res.push_back(stoi(num));

        for (int i = 1; i < n; i++) {
            vector<int> left = all_digits(num.substr(0, i));
            vector<int> right = all_digits(num.substr(i));

            for (auto& x : left) {
                for (auto& y : right) {
                    res.push_back(x + y);
                }
            }
        }

        return res;
    }

    bool helper(int i, int j, int bal) {
        if (i == n && j == m)
            return bal == 0;

        auto key = make_tuple(i, j, bal);

        if (dp.count(key))
            return dp[key];

        if (i < n && isdigit(s1[i])) {
            int ptr = i;

            while (ptr < n && isdigit(s1[ptr]))
                ptr++;

            string temp_num = s1.substr(i, ptr - i);
            vector<int> pos = all_digits(temp_num);

            for (auto& val : pos) {
                if (helper(ptr, j, bal - val))
                    return dp[key] = true;
            }
        }

        else if (j < m && isdigit(s2[j])) {
            int ptr = j;

            while (ptr < m && isdigit(s2[ptr]))
                ptr++;

            string temp_num = s2.substr(j, ptr - j);
            vector<int> pos = all_digits(temp_num);

            for (auto& val : pos) {
                if (helper(i, ptr, bal + val))
                    return dp[key] = true;
            }
        }

        else if (bal == 0) {
            if (i < n && j < m && s1[i] == s2[j])
                return dp[key] = helper(i + 1, j + 1, 0);
        }

        else if (bal > 0) {
            if (i < n && !isdigit(s1[i]))
                return dp[key] = helper(i + 1, j, bal - 1);
        }

        else if (bal < 0) {
            if (j < m && !isdigit(s2[j]))
                return dp[key] = helper(i, j + 1, bal + 1);
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string a1, string a2) {
        s1 = a1;
        s2 = a2;

        n = s1.size();
        m = s2.size();

        dp.clear();

        return helper(0, 0, 0);
    }
};