class Solution {
public:
    string oddString(vector<string>& words) {
        map<vector<int>, int> mp;
        for(int i = 0; i < words.size(); i++) {
            vector<int> diff;
            for(int j = 1; j < words[i].size(); j++) {
                diff.push_back(words[i][j] - words[i][j-1]);
            }
            mp[diff]++;
        }
        vector<int> vec;
        for(auto &x : mp) {
            if(x.second == 1) {
                vec = x.first;
                break;
            }
        }
        for(int i = 0; i < words.size(); i++) {

            vector<int> diff;

            for(int j = 1; j < words[i].size(); j++) {
                diff.push_back(words[i][j] - words[i][j-1]);
            }

            if(diff == vec)
                return words[i];
        }

        return "";
    }
};