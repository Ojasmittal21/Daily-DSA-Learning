class Solution {
public:
    bool sumofsubset(vector<int> &nums, int n, int target, int ind, vector<vector<int>> &dp){
        if(target==0) return true;
        if(ind==n-1) return (nums[n-1]==target);
        if(dp[ind][target]!=-1) return dp[ind][target];
        bool notake=sumofsubset(nums, n, target, ind+1, dp);
        bool take=false;
        if(nums[ind]<target){
            take=sumofsubset(nums, n, target-nums[ind], ind+1, dp);
        }
        return dp[ind][target]= take | notake;
    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++) sum+=nums[i];
        if(sum%2!=0) return false;
        int s=sum/2;
        vector<vector<int>> dp(n, vector<int>(s+1,-1));
        return sumofsubset(nums, n, s, 0, dp);
    }
};