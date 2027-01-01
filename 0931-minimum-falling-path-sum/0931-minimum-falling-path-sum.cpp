class Solution {
    int minPath (vector<vector<int>>& matrix , int r , int c ,vector<vector<int>>& dp) {
        int n = matrix.size();
        if (r == n - 1) return matrix[r][c]; 
        if (dp[r][c] != INT_MAX) return dp[r][c];
        int left = INT_MAX , right = INT_MAX;
        if (c - 1 >= 0) left = matrix[r][c] + minPath (matrix , r + 1 , c - 1 , dp);
        if (c + 1 < n) right = matrix[r][c] + minPath (matrix , r + 1 , c + 1 , dp);
        int down = matrix[r][c] + minPath (matrix , r + 1 , c , dp);
        return dp[r][c] = min({left , right , down});
    }
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size(), mini = INT_MAX;
        vector<vector<int>> dp (n , vector<int>(n , INT_MAX));
        for (int i = 0; i < n; i++) {
            mini = min(mini , minPath (matrix , 0 , i , dp));
        }
        return mini;
    }
};