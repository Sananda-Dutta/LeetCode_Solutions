class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi=0, sec_maxi=0,third_maxi=0;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>maxi){
                third_maxi=sec_maxi;
                sec_maxi=maxi;
                maxi=abs(nums[i]);
            }
            else if(abs(nums[i])>sec_maxi){
                third_maxi=sec_maxi;
                sec_maxi=abs(nums[i]);

            }
            else third_maxi=abs(nums[i]);
        }
        long long ans=1;
        ans*=100000;
        ans*=(maxi);
        ans*=(sec_maxi);
        return (ans);
    }
};