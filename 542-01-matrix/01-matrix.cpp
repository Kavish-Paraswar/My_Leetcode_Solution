class Solution {
public:
    int m, n;

    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        m = mat.size(), n = mat[0].size();

        vector<vector<int>> dis(m, vector<int>(n, 1e5));
        queue<pair<int, int>> q;
        int dir[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (mat[i][j] == 0) {
                    q.push({i, j});
                    dis[i][j] = 0;
                }
            }
        }

        while (!q.empty()) {
            int sz = q.size();

            for (int j = 0; j < sz; j++) {
                auto [row, col] = q.front();
                q.pop();

                for (int i = 0; i < 4; i++) {
                    int next_row = dir[i][0] + row, next_col = dir[i][1] + col;

                    if (next_row >= 0 && next_row < m && next_col >= 0 &&
                        next_col < n &&
                        dis[next_row][next_col] > dis[row][col] + 1) {
                        q.push({next_row, next_col});
                        dis[next_row][next_col] = dis[row][col] + 1;
                    }
                }
            }
        }

        return dis;
    }
};