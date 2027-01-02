class Solution {
public:
    int dx[4]={-1,1,0,0};
    int dy[4]={0,0,-1,1};
    bool inside(const vector<vector<int>>& g,int r,int c){
        return r>=0 && r<g.size()&& c>=0&& c<g[0].size();
    }
    int dfsIsland(const vector<vector<int>>& g,vector<vector<bool>>&vis,int r,int c){
        int size=1;
        vis[r][c]=1;
        for(int i=0;i<4;i++){
            int nr=r+dx[i];
            int nc=c+dy[i];
            if(inside(g,nr,nc)&& !vis[nr][nc] && g[nr][nc]==1){
                size+=dfsIsland(g,vis,nr,nc);
            }
        }
        return size;
    }
    int maxAreaOfIsland(vector<vector<int>>& g) {
        //if(g.size()==1 && g[0][0]==1) return 1;
        vector<vector<bool>>vis(g.size(),vector<bool>(g[0].size(),0));
        int best=0;
        for(int i=0;i<g.size();i++){
            for(int j=0;j<g[i].size();j++){
                if(g[i][j]==1 && !vis[i][j])best=max(best,dfsIsland(g,vis,i,j));
            }
        }
        return best;
    }
};