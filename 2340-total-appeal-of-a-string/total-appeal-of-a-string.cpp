class Solution {
public:
    long long appealSum(string s) {
        long long n = s.size();
        vector<int> lastPos(26, -1);
        long long total = 0;

        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            total += (long long)(i - lastPos[c]) * (n - i);
            lastPos[c] = i;
        }

        return total;
    }
};