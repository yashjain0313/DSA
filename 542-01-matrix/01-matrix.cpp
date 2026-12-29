class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& grid) {
        
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;

        vector<vector<int>> dist(m, vector<int>(n, -1));

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 0) {
                    q.push({i,j});
                    dist[i][j] = 0;
                }
            }
        }

        int delr[] = {-1,0,1,0};
        int delc[] = {0,1,0,-1};

        while(!q.empty()) {

            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int k = 0; k < 4; k++) {

                int nr = r + delr[k];
                int nc = c + delc[k];

                if(nr >= 0 && nr < m &&
                   nc >= 0 && nc < n &&
                   dist[nr][nc] == -1) {

                    dist[nr][nc] = dist[r][c] + 1;

                    q.push({nr,nc});
                }
            }
        }

        return dist;
    }
};