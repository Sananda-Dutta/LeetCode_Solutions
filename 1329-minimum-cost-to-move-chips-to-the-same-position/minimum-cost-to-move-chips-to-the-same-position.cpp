class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        int even_no=0;
        int odd=0;
        for(int i=0;i<position.size();i++){
            if(position[i]%2==0) even_no++;
            else odd++;
        }
        int ans=min(even_no,odd);
        return ans;
    }
};