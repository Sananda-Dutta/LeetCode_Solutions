class Solution {
public:
    string dec_to_binary(int n){
        if(n==0) return "";
        string binary="";
        while(n>0){
            int rem=n%2;
            binary+=to_string(rem);
            n/=2;
        }
        reverse(binary.begin(),binary.end());
        return binary;
    }

    int count_set_bits(string binary){
        int set_bits=0;
        for(int i=0;i<binary.size();i++){
            if(binary[i]=='1') set_bits++;
        }
        return set_bits;
    }
    vector<int> sortByBits(vector<int>& arr) {
        vector<int>vec;
        map<int,vector<int>>mp;
        for(int i=0;i<arr.size();i++){
            string binary=dec_to_binary(arr[i]);
            int key=count_set_bits(binary);
            mp[key].push_back(arr[i]);
        }
        for(auto it:mp){
            sort(it.second.begin(),it.second.end());
            for(auto x:it.second){
                vec.push_back(x);
            }
        }
        //reverse(vec.begin(),vec.end());
        return vec;
    }
};