class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<bool>vis(rooms.size(),0);
        queue<int>q;
        vis[0]=1;
        q.push(0);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto neigh:rooms[node]){
                if(!vis[neigh]){
                    vis[neigh]=1;
                    q.push(neigh);
                }
            }
        }
        for(int i=0;i<rooms.size();i++){
            if(vis[i]==false) return false;
        }
        return true;
    }
};