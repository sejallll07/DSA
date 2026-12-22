class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        
        queue<pair<int, int>> q;
        int freshCount = 0;
    
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j});
                } else if (grid[i][j] == 1) {
                    freshCount++;
                }
            }
        }
        if (freshCount == 0) return 0;
        
        int drow[] = {0, -1, 0, 1};
        int dcol[] = {-1, 0, 1, 0};
        int time = 0;
        while (!q.empty()) {
            int sz = q.size();
            bool rottedThisMinute = false;
            
            for (int s = 0; s < sz; s++) {
                auto [r, c] = q.front();
                q.pop();
                
                for (int k = 0; k < 4; k++) {
                    int nrow = r + drow[k];
                    int ncol = c + dcol[k];
                    
                    if (nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && grid[nrow][ncol] == 1) {
                        grid[nrow][ncol] = 2;
                        freshCount--;
                        q.push({nrow, ncol});
                        rottedThisMinute = true;
                    }
                }
            }
            
            if (rottedThisMinute) time++;
        }
        
        return (freshCount == 0) ? time : -1;
    }
};
