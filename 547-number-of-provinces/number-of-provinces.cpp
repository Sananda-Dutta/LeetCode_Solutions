class Solution {
public:

    void dfsCollect(const vector<vector<int>>& isConnected,
                    int u,
                    vector<bool>& vis,
                    vector<int>& comp){
        vis[u] = true;
        comp.push_back(u);
        for(int v = 0; v < isConnected.size(); v++){
            if(isConnected[u][v] == 1 && !vis[v]){
                dfsCollect(isConnected, v, vis, comp);
            }
        }
    }

    vector<vector<int>> getComponents(
        const vector<vector<int>>& isConnected){
        vector<vector<int>> all;
        vector<bool> vis(isConnected.size(), 0);
        for(int i = 0; i < isConnected.size(); i++){
            if(!vis[i]){
                vector<int> comp;
                dfsCollect(isConnected, i, vis, comp);
                all.push_back(comp);
            }
        }
        return all;
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        return getComponents(isConnected).size();
    }
};