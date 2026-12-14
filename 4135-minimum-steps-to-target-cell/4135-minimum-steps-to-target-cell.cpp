class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n=grid.size();
        int m=grid[0].size();
     vector<vector<int>>vis(n,vector<int>(m,1e9));
     vector<vector<int>>v(n,vector<int>(m,0));
 
     vis[target[0]][target[1]]=0;
     queue<pair<int,int>>qu;
  int dr[]={-1,0,1,0};
  int dc[]={0,1,0,-1};
  qu.push({target[0],target[1]});
  while(!qu.empty())
  {
    int r=qu.front().first;
    int c=qu.front().second;
    qu.pop();
 if(v[r][c])
 continue;
   v[target[0]][target[1]]=1;
for(int i=0;i<4;i++)
{
     if(!(grid[r][c]&1<<i))
continue; 
    int nr=r+dr[i];
    int nc=c+dc[i];
    if(nr<0||nr>n-1||nc<0||nc>m-1)
    return vis[r][c]+1;
   
    if(vis[nr][nc]>vis[r][c]+1)
    {
        vis[nr][nc]=vis[r][c]+1;
        qu.push({nr,nc});
    }
}

  }
  return -1;
    }
};
