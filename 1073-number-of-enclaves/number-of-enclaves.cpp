class Solution {
private:
void dfs(int i , int j , vector<vector<int>>& grid)
{
       int m = grid.size();
        int n = grid[0].size();
    grid[i][j]=2;
    int delr[]={-1,0,1,0};
    int delc[]={0,1,0,-1};
    for(int k=0;k<4;k++)
    {
        int nr=i+delr[k];
        int nc=j+delc[k];
         if(nr >= 0 && nc >= 0 && nr < m && nc < n &&
               grid[nr][nc] ==1) {
                dfs(nr, nc, grid);
    }
    }

}
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        for(int i =0;i<m;i++)
        {
            if(grid[i][0]==1){
                dfs(i,0,grid);
            }
             if(grid[i][n-1]==1){
                dfs(i,n-1,grid);
            }
        }
         for(int i =0;i<n;i++)
        {
          if(grid[0][i]==1){
                dfs(0,i,grid);
            }
             if(grid[m-1][i]==1){
                dfs(m-1,i,grid);
            }
        }

    int ans=0;
        for(int i =0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==1)
                {
                    ans++;
                }
            }
        }
        return ans;
    }
};