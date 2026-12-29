class Solution {
public:
    // score , ind in topo order
    // priority_queue<pair<int, int>, vector<pair<int, int>>,
    //                greater<pair<int, int>>>
    priority_queue<pair<int, int>, vector<pair<int, int>>,
                   greater<pair<int, int>>>

        pq;
    vector<int> indegree, vis;
    int ans = 0, ind = 1;
    vector<long long> dp;

    // void helper(int node, int n, vector<vector<int>>& adjList,
    //             vector<int>& score) {
    //     // vis[node]++;
    //     if (ind == n + 1)
    //         return;

    //     int temp = pq.top().first * ind;
    //     cout << pq.top().first << " " << ind << endl;
    //     pq.pop();

    //     ans += temp;
    //     ind++;

    //     for (int i = 0; i < adjList[node].size(); i++) {
    //         int v = adjList[node][i];
    //         indegree[v]--;
    //         if (vis[v] == 0 && indegree[v] == 0) {
    //             pq.push({score[v], v});
    //             vis[v]++;
    //         }
    //     }
    //     helper(pq.top().second, n, adjList, score);
    // }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> adjList(n);
        indegree.resize(n);
        vis.resize(n);

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0], v = edges[i][1];
            adjList[u].push_back(v);
            indegree[v]++;
        }

        // for (int i = 0; i < n; i++) {
        //     if (indegree[i] == 0) {
        //         pq.push({score[i], i});
        //         vis[i]++;
        //     }
        // }

        int total = 1 << n;
        dp.resize(total, -1);

        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {
            if (dp[mask] == -1) {
                continue;
            }

            int ind = 1;
            int temp = mask;

            while (temp > 0) {
                ind += (temp & 1);
                temp >>= 1;
            }

            for (int node = 0; node < n; node++) {
                if (mask & (1 << node)) {
                    continue;
                }

                int pre = 0;

                for (int i = 0; i < n; i++) {
                    if (mask & (1 << i)) {
                        for (int v : adjList[i]) {
                            if (v == node) {
                                pre++;
                            }
                        }
                    }
                }

                if (pre == indegree[node]) {
                    int temp = mask | (1 << node);

                    dp[temp] =
                        max(dp[temp], dp[mask] + 1LL * score[node] * ind);
                }
            }
        }

        return dp[total - 1];
    }
};