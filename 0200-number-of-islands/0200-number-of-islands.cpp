class Solution {
public:
void bfs(int i,int j,vector<vector<char>>& grid,vector<vector<int>>& vis, int& n,int& m){
    queue<pair<int,int>> q;
    q.push({i,j});
    vis[i][j]=1;
    int l[]={-1,0,1,0};
    int k[]={0,1,0,-1};
    while(!q.empty()){
        int row=q.front().first;
        int col=q.front().second;
        q.pop();
        for(int o=0;o<4;o++){
                int row1= row+l[o];
                int col1= col+k[o];
                if(row1>=0&&row1<n&&col1>=0&&col1<m&&grid[row1][col1]=='1'&&vis[row1][col1]!=1){
                    vis[row1][col1]=1;
                    q.push({row1,col1});
                }
            }
    }
}
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        int cnt=0;
        for(int i=0;i<n;i++){
           for(int j=0;j<m;j++){
            if(!vis[i][j]&&grid[i][j]=='1'){
                cnt++;
                bfs(i,j,grid,vis,n,m);
            }
           }
        }
        return cnt;
    }
};