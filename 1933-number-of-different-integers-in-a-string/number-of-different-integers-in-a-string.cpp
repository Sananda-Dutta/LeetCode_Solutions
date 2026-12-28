class Solution {
public:
    int numDifferentIntegers(string word) {
        unordered_set<string> st;
        int l = -1;
        for(int r = 0; r < word.size(); r++) {
            if(isdigit(word[r])) {
                if(l == -1)
                    l = r;
            }
            else {
                if(l != -1) {
                    string s = word.substr(l, r-l);
                    int i = 0;

                    while(i < s.size()-1 && s[i] == '0')
                        i++;

                    s = s.substr(i);

                    st.insert(s);

                    l = -1;
                }
            }
        }
        if(l != -1) {
            string s = word.substr(l);
            int i = 0;

            while(i < s.size()-1 && s[i] == '0')
                i++;

            s = s.substr(i);

            st.insert(s);
        }

        return st.size();
    }
};