class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int min1 = 0, min2 = 0, idx1 = n + 1;
        for (int i = 0; i < n; ++i) {
            int cur_min1 = INT_MAX, cur_min2 = INT_MAX, cur_idx1 = -1;
            for (int c = 0; c < n; ++c) {
                int val = grid[i][c] + (c != idx1 ? min1 : min2);
                if (val < cur_min1) {
                    cur_min2 = cur_min1;
                    cur_min1 = val;
                    cur_idx1 = c;
                } 
                else if (val < cur_min2) {
                    cur_min2 = val;
                }
            }
            min1 = cur_min1;
            min2 = cur_min2;
            idx1 = cur_idx1;
        }
        return min1;
    }
};