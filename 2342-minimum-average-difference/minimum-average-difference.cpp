class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int idx=-1;
        int mini_avg=INT_MAX;
        long long total_sum=0;
        for(int i=0;i<nums.size();i++){
            total_sum+=nums[i];
        }
        long long till_sum=0;
        int avg=0;
        for(int i=0;i<nums.size();i++){
            till_sum+=nums[i];
            total_sum-=nums[i];

            if(i==nums.size()-1) {
                avg=(till_sum/(i+1));
            }
            else{
                avg = llabs((till_sum / (i + 1)) -
                          (total_sum / (nums.size() - i - 1))); //lonh long abs
            }

            if(avg<mini_avg){
                mini_avg=avg;
                idx=i;
            }
        }
        return idx;
    }
};