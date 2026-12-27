class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char, vector<int>> mp1, mp2;

        for(int i = 0; i < s.size(); i++){
            mp1[s[i]].push_back(i);
        }

        for(int i = 0; i < t.size(); i++){
            mp2[t[i]].push_back(i);
        }

        long long ans = 0;

        for(auto x : mp1){
            char ch = x.first;

            for(int i = 0; i < mp1[ch].size(); i++){
                ans += abs(mp1[ch][i] - mp2[ch][i]);
            }
        }

        return ans;
    }
};