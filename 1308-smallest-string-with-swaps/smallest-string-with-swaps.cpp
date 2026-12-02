class Solution {
public:
    void dfs(int u, vector<vector<int>>& adj, vector<bool>& vis,
             vector<int>& idx) {
        idx.push_back(u);
        vis[u] = true;

        for (int v : adj[u]) {
            if (!vis[v])
                dfs(v, adj, vis, idx);
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);
        vector<bool> vis(n, false);

        for (auto& node : pairs) {
            adj[node[0]].push_back(node[1]);
            adj[node[1]].push_back(node[0]);
        }

        for (int i = 0; i < n; i++) {
            if (vis[i])
                continue;

            vector<int> idx;
            dfs(i, adj, vis, idx);

            string temp;

            for (int j : idx)
                temp += s[j];

            sort(temp.begin(), temp.end());
            
            sort(idx.begin(), idx.end());


            for (int j = 0; j < idx.size(); j++)
                s[idx[j]] = temp[j];
        }

        return s;
    }
};