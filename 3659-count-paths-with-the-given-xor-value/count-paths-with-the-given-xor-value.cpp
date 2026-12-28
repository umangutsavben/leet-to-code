
class Solution {
public:
    int mod = 1e9+7;

    int f(int i, int j, vector<vector<int>>& grid,
          int k, int n, int m, int curr,
          vector<vector<vector<int>>>& dp) {

        curr ^= grid[i][j];

        if(dp[i][j][curr] != -1)
            return dp[i][j][curr];

        if(i == n-1 && j == m-1)
            return dp[i][j][curr] = (curr == k);

        int right = 0, down = 0;

        if(j < m-1)
            right = f(i, j+1, grid, k, n, m, curr, dp);

        if(i < n-1)
            down = f(i+1, j, grid, k, n, m, curr, dp);

        return dp[i][j][curr] = (right + down) % mod;
    }

    int countPathsWithXorValue(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(m, vector<int>(16, -1))
        );

        return f(0, 0, grid, k, n, m, 0, dp);
    }
};
