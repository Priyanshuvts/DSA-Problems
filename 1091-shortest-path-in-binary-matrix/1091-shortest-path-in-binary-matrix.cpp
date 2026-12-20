class Solution {
using ppi = pair<int,pair<int,int>>;
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] != 0 || grid[n - 1][n - 1] != 0) return -1;
        queue<ppi> pq;
        vector<vector<int>> vis(n ,vector<int> (n));
        int dis = INT_MAX;
        pq.push({1 , {0 , 0}});
        while(!pq.empty()){
            auto it = pq.front();
            int d = it.first , r = it.second.first , c = it.second.second;
            pq.pop();
            if(r == n - 1 && c == n - 1) return d;
            for(int i = -1; i < 2; i ++){
                for(int j = -1; j < 2; j ++){
                    if(i == 0 && j == 0) continue;
                    int nr = r + i , nc = c + j , nd = d + 1;
                    if(nr >= 0 && nr < n && nc >= 0 && nc < n && vis[nr][nc] == 0){
                        if(grid[nr][nc] == 0){
                            pq.push({nd , {nr , nc}});
                            vis[nr][nc] = 1;
                        }
                    }
                }
            }
        }
        return -1;
    }
};