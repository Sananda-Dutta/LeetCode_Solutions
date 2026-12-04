class Solution {
public:
    bool buddyStrings(string s, string goal) {
        if (s.size() != goal.size())
            return false;

        if (s == goal) {
            unordered_set<char> st;

            for (char ch : s) {
                if (st.find(ch) != st.end())
                    return true;

                st.insert(ch);
            }

            return false;
        }

        vector<int> mismatch;

        for (int i = 0; i < s.size(); i++) {

            if (s[i] != goal[i]) {
                mismatch.push_back(i);
            }

            if (mismatch.size() > 2)
                return false;
        }

        if (mismatch.size() != 2)
            return false;

        return s[mismatch[0]] == goal[mismatch[1]] &&
               s[mismatch[1]] == goal[mismatch[0]];
    }
};