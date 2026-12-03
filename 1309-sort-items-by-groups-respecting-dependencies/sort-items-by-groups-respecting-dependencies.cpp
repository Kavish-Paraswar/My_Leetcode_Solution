class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> adj(n), grp(m);
        vector<int> in(n, 0), grp_indegree(m, 0);
        vector<vector<int>> items(m);

        for (int i = 0; i < n; i++) {
            items[group[i]].push_back(i);

            for (int x : beforeItems[i]) {
                if (group[x] == group[i]) {
                    adj[x].push_back(i);
                    in[i]++;
                }

                if (group[x] != group[i]) {
                    grp[group[x]].push_back(group[i]);
                    grp_indegree[group[i]]++;
                }
            }
        }

        vector<vector<int>> sorted_cur(m);

        for (int i = 0; i < m; i++) {
            queue<int> q;

            for (int x : items[i]) {
                if (in[x] == 0) {
                    q.push(x);
                }
            }

            while (!q.empty()) {
                int cur = q.front();
                q.pop();

                sorted_cur[i].push_back(cur);

                for (int x : adj[cur]) {
                    in[x]--;

                    if (in[x] == 0 && group[x] == i) {
                        q.push(x);
                    }
                }
            }

            if (sorted_cur[i].size() != items[i].size()) {
                return {};
            }
        }

        queue<int> q;
        vector<int> ans;

        for (int i = 0; i < m; i++) {
            if (grp_indegree[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int cur = q.front();
            q.pop();

            for (int x : sorted_cur[cur]) {
                ans.push_back(x);
            }

            for (int x : grp[cur]) {
                grp_indegree[x]--;

                if (grp_indegree[x] == 0) {
                    q.push(x);
                }
            }
        }

        if (ans.size() != n) {
            return {};
        }

        return ans;
    }
};