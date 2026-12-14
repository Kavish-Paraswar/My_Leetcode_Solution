class Solution {
public:
    int helper(int i, int j, vector<vector<int>>& grid,
               vector<vector<pair<int, int>>>& pref, int dir) {

        int m = grid.size(), n = grid[0].size();
        int maxi = 1;

        for (int k = 1; i + dir * k >= 0 && i + dir * k < m; k++) {
            int row = i + dir * k , l = j - k, r = j + k;

            if (l < 0 || r >= n)
                break;

            int sum = pref[row][r].first - (l > 0 ? pref[row][l - 1].first : 0);

            if (sum != 2 * k + 1)
                break;

            maxi++;
        }

        return maxi - 1;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        vector<vector<pair<int, int>>> pref(m, vector<pair<int, int>>(n));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                pref[i][j].first =
                    grid[i][j] + (j > 0 ? pref[i][j - 1].first : 0);

                pref[i][j].second =
                    grid[i][j] + (i > 0 ? pref[i - 1][j].second : 0);
            }
        }

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    ans += helper(i, j, grid, pref, -1);


                    ans += helper(i, j, grid, pref, 1);
                }
            }
        }

        return ans;
    }
};