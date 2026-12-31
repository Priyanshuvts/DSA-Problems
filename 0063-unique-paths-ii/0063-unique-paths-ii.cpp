class Solution {
    // int count (vector<vector<int>> & grid , vector<vector<int>>& dp , int r = 0 , int c = 0) {
    //     int n = grid.size() , m = grid[0].size();
    //     if (r == n - 1 && c == m - 1 && grid[r][c] != 1) return 1;
    //     if (grid[r][c] == 1) return 0;
    //     if (dp[r][c] != -1) return dp[r][c];
    //     int right = 0;
    //     if (r + 1 < n) right = count(grid , dp , r + 1 , c );
    //     int down = 0;
    //     if (c + 1 < m) down = count(grid , dp , r , c + 1 );
    //     return dp[r][c] = right + down; 
    // }
public:
    int uniquePathsWithObstacles(vector<vector<int>>& Grid) {
        int n = Grid.size() , m = Grid[0].size();
        if (Grid[n - 1][m - 1] == 1) return 0;

        vector<int> prev_row(m);
        
        for (int i = 0; i < n; i++) {
            vector<int> tmp(m);
            for (int j = 0; j < m; j ++) {
                if (Grid[i][j] == 1) continue;
                if (i == 0 && j == 0) {
                    tmp[0] = 1;
                    continue;
                }
                int up = 0 , left = 0;
                if (i - 1 >= 0) up = prev_row[j];
                if (j - 1 >= 0) left = tmp[j - 1];
                tmp[j] = up + left;
            }
            prev_row = tmp;
        }

        return prev_row[m - 1];
    }
};