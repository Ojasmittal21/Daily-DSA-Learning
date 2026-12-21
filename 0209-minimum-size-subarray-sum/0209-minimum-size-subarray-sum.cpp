class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int low=0, high=0;
        int res=1e9;
        int sum=0;
        while(high<n){
        sum+=nums[high];
        while(sum>=target){
            int len=high-low+1;
            res=min(res,len);
            sum-=nums[low];
            low++;
        }
        high++;
        }
        if(res!=1e9)
        return res;
        else return 0;
    }
};