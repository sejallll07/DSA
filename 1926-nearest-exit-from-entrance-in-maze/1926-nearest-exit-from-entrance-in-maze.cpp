class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int n = maze.size();
        int m = maze[0].size();

        queue<pair<int ,int>>qu;
        int r = entrance[0];
        int c = entrance[1];

        int drow[] = {0 , -1 , 0 , 1};
        int dcol[] = {-1 , 0 , 1 , 0};
        vector<vector<int>>visited(n , vector<int>( m , -1));
        visited[r][c] = 1;
        qu.push({r , c});
        int step = 0;
        while(!qu.empty()){
            int size = qu.size();
            
            for(int i=0;i<size;i++){
                int row = qu.front().first;
                int col = qu.front().second;
                qu.pop();
               
                if((row == 0 || row == n-1 || col == 0 || col == m-1) && (row!=r || col!=c)) return step;
                for(int i=0;i<4;i++){
                    int nr = row + drow[i];
                    int nc = col + dcol[i];

                    if(nr >= 0 && nr<n && nc>=0 && nc < m && maze[nr][nc] != '+' && visited[nr][nc] != 1){
                        qu.push({nr , nc});
                        visited[nr][nc] = 1;
                        
                    }
                }

            }
           step ++;

        }
        return -1;
    }
};