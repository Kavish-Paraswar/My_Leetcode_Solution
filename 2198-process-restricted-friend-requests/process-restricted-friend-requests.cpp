class Solution {
public:
    vector<int> parent, rank;

    int find(int x) {
        if (parent[x] == x) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void union_(int x, int y) {
        int parent_x = find(x), parent_y = find(y);

        if (parent_x == parent_y)
            return;

        if (rank[parent_x] == rank[parent_y]) {
            parent[parent_y] = parent_x;
            rank[parent_x]++;

        } else if (rank[parent_x] > rank[parent_y]) {
            parent[parent_y] = parent_x;
        }

        else {
            parent[parent_x] = parent_y;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        parent.resize(n, 0), rank.resize(n, 0);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for (auto& req : requests) {
            int par_u = find(req[0]), par_v = find(req[1]);
            bool check = true;
            for (auto& res : restrictions) {
                int par_x = find(res[0]), par_y = find(res[1]);

                if ((par_x == par_u && par_y == par_v) ||
                    (par_x == par_v && par_y == par_u)) {
                    check = false;
                    break;
                }
            }
            if (check)
                union_(req[0], req[1]);

            ans.push_back(check);
        }

        return ans;
    }
};