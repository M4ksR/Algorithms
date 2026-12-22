class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<vector<int>> place(m, vector<int>(n, 0));
        place[0][0] = 1;

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (obstacleGrid[i][j] == 1) {
                    place[i][j] = 0;
                    continue;
                }

                if (i > 0) place[i][j] += place[i-1][j];
                if (j > 0) place[i][j] += place[i][j-1];
            }
        }

        return place[m-1][n-1];
    }
};