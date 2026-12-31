class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;

        vector<int> check(n + 1, 0);

        for(int i = 0; i < edges.size(); i++) {
            int row = edges[i][0];
            int col = edges[i][1];

            check[row]++;
            check[col]++;
        }

        for(int i = 1; i <= n; i++) {
            if(check[i] == n - 1)
                return i;
        }

        return -1;
    }
};