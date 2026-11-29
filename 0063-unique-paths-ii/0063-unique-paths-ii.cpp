class Solution {
public:
    int paths(vector<vector<int>>& obstacleGrid, int m, int n, int i, int j,
              vector<vector<int>>& dp) {

       

        if (i >= m || j >= n) {
            return 0;
        }

         if (dp[i][j] != -1) {
            return dp[i][j];
        }

        if (obstacleGrid[i][j] == 1) {
            return dp[i][j] = 0;
        }

        if (i == m - 1 && j == n - 1) {
            return 1;
        }

        return dp[i][j] = paths(obstacleGrid, m, n, i + 1, j, dp) +
                          paths(obstacleGrid, m, n, i, j + 1, dp);
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {

        // if (obstacleGrid[0][1] == 1 && obstacleGrid[1][0] == 1) {
        //     return 0;
        // }

        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<vector<int>> dp(m + 1, vector<int>(n + 1, -1));

        return paths(obstacleGrid, m, n, 0, 0, dp);
    }
};