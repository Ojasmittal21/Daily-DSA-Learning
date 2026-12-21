class Solution {
public:
    int f(vector<int> &nums, int n, int ind, int target, vector<vector<int>> &dp){
        if(ind==0){
            if(target==0 && nums[0]==0) return 2;
            else if(target==0||nums[0]==target) return 1;
            else return 0;
        }
        if(dp[ind][target]!=-1) return dp[ind][target];
        int notake=f(nums, n, ind-1, target, dp);
        int take=0;
        if(nums[ind]<=target) take=f(nums, n, ind-1, target-nums[ind], dp);
        return dp[ind][target]=notake+take;

    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int s=0;
        for(int i=0;i<n;i++) s+=nums[i];
        if(abs(target)>s || (s-target)%2!=0) return 0;
        int k=(s-target)/2;
        vector<vector<int>> dp(n, vector<int>(k+1, -1));
        return f(nums, n, n-1, (s-target)/2, dp);
    }
};