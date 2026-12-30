class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<bool>>vis(n , vector<bool>(n , false));

        queue<pair<int , int>>q;
        if(grid[0][0] != 0 || grid[n-1][n-1] !=0)return -1;
        q.push({0 , 0});

        int drow[] = {0, -1, -1, -1, 0, 1, 1, 1};
        int dcol[] = {-1, -1, 0, 1, 1, 1, 0, -1};
        vis[0][0] = true;
        int moves = 1;
        while(!q.empty()){

            int size = q.size();

            for(int j=0;j<size;j++){
                int row = q.front().first;
                int col = q.front().second;
                q.pop();
                if(row == n-1 && col == n-1)return moves;
                for(int i=0;i<8;i++){
                    int nrow = row + drow[i];
                    int ncol = col + dcol[i];


                    if(nrow >=0 && nrow<n && ncol>=0 && ncol<n && grid[nrow][ncol]==0 && !vis[nrow][ncol]){
                        q.push({nrow , ncol});
                        vis[nrow][ncol] = true;
                    }
                }

               
            }
            moves ++;
            
        }


        return -1;

    }
};