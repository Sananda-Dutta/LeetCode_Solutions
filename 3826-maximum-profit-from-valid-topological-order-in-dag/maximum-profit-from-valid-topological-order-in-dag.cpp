
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        
        int total = 1 << n;
        vector<int> prereq(n, 0);

        for (auto& e : edges) {
            prereq[e[1]] |= (1 << e[0]);
        }

        vector<int> dp(total, INT_MIN);
        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == INT_MIN) continue;

            int pos = __builtin_popcount(mask) + 1;

            for (int i = 0; i < n; i++) {

                if (mask & (1 << i)) continue;

                if ((mask & prereq[i]) == prereq[i]) {

                    int newMask = mask | (1 << i);

                    dp[newMask] = max(
                        dp[newMask],
                        dp[mask] + score[i] * pos
                    );
                }
            }
        }

        return dp[total - 1];
    }
};
