class Solution {
public:
    bool isdigitFun(char c){
        return(c=='1'||c=='2'||c=='3'||c=='4'||c=='5'||c=='6'||c=='7'||c=='8'||c=='9'||c=='0');
    }
    string replaceDigits(string s) {
        string ans="";
        for(int i=0;i<s.size();i++){
            if(isdigitFun(s[i])){
                ans+=(s[i-1]+s[i]-'0');
            }
            else ans+=s[i];
        }
        return ans;
    }
};