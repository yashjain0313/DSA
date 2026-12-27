class Solution {
private:
  void bfs(int node, vector<vector<int>>& adj, vector<int>& vis)
    {   vis[node]=1;
        for(auto i : adj[node]){
            if(!vis[i]){
                bfs(i,adj,vis);
            }
        }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<vector<int>>adj(n);
        for(int i =0;i<n;i++)
        {
            for(int j =0;j<n;j++)
            {
                if(isConnected[i][j]==1 && i!=j){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        int ans=0;
vector<int> vis(n, 0);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                ans++;

                queue<int> q;
                q.push(i);
                vis[i] = 1;

                while (!q.empty()) {
                    int node = q.front();
                    q.pop();

                    for (auto it : adj[node]) {
                        if (!vis[it]) {
                            vis[it] = 1;
                            q.push(it);
                        }
                    }
                }
            }
        }

        return ans;
    }
};