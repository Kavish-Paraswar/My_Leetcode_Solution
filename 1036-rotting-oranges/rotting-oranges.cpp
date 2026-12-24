class Solution {
public:
    int dir[4][2] = {{-1, 0}, {1, 0}, {0, 1}, {0, -1}};
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        queue<pair<int, int>> q;
        int count = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2){
                    // cout << i << " " << j << endl;   
                    q.push({i, j});
                }
                else if(grid[i][j] == 1)
                    count++;
            }
        }

        if(count == 0)
            return 0;

        int ans = 0;
        while (!q.empty()) {
            int sz = q.size();

            for (int k = 0; k < sz; k++) {
                auto [row, col] = q.front();
                q.pop();
                for (int i = 0; i < 4; i++) {
                    int next_row = row + dir[i][0], next_col = col + dir[i][1];

                    if (next_row >= 0 && next_row < m && next_col >= 0 &&
                        next_col < n && grid[next_row][next_col] == 1) {
                        q.push({next_row, next_col});
                        grid[next_row][next_col] = 2;
                    }
                }
            }
            ans++;
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1)
                    return -1;
                // cout << grid[i][j] << " ";
            }
            cout << endl;
        }

        return ans - 1;
    }
};