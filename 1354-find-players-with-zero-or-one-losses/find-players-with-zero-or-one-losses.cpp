
class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        unordered_map<int,int> mp;
        vector<int> v1, v2;
        for(int i = 0; i < matches.size(); i++) {
            mp[matches[i][1]]++;
        }
        for(int i = 0; i < matches.size(); i++) {
            if(mp.find(matches[i][0]) == mp.end()) {
                v1.push_back(matches[i][0]);
            }
        }
        for(auto &x : mp) {
            if(x.second == 1) {
                v2.push_back(x.first);
            }
        }
        sort(v1.begin(), v1.end());
        sort(v2.begin(), v2.end());
        v1.erase(unique(v1.begin(), v1.end()), v1.end());

        return {v1, v2};
    }
};
