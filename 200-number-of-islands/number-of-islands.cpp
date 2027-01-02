class Solution {
public:
    int dx[4]={-1,1,0,0};
    int dy[4]={0,0,-1,1};
    bool inside(const vector<vector<char>>& g,int r,int c){
        return r>=0 &&r<g.size() && c>=0&&c<g[0].size();
    }
    int dfsIsland(const vector<vector<char>>& g,vector<vector<bool>>&vis, int r,int c){
        vis[r][c]=true;
        int size=1;
        for(int d=0;d<4;d++){
            int nr=r+dx[d];
            int nc=c+dy[d];
            if(inside(g,nr,nc) && !vis[nr][nc] && g[nr][nc]=='1'){
                size+=dfsIsland(g,vis,nr,nc);
            }
        }
        return size;
    }
    int numIslands(vector<vector<char>>& g) {
        vector<vector<bool>>vis(g.size(),vector<bool>(g[0].size(),0));
        int count=1;
        for(int i=0;i<g.size();i++){
            for(int j=0;j<g[i].size();j++){
                if(g[i][j]=='1' && !vis[i][j]){
                    count++;
                    dfsIsland(g,vis,i,j);
                }
            }
        }
        return count-1;
    }
};