class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        vector<int>vec;
        map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }
        for(auto &x:mp){
            if(x.second%2!=0){
                vec.push_back(x.first);
            }
        }
        return vec;
    }
};