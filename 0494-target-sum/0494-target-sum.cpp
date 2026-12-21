class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int s=0;
        for(int i=0;i<n;i++) s+=nums[i];
        if(abs(target)>s || (s-target)%2!=0) return 0;
        int k=(s-target)/2;
        vector<vector<int>> dp(n, vector<int>(k+1, 0));
        for(int i=0;i<=k;i++){
            if(i==0 && nums[0]==0) dp[0][0]=2;
            else if(i==0 || nums[0]==i) dp[0][i]=1;
        }
        for(int i=1;i<n;i++){
            for(int t=0;t<=k;t++){
                int notake=dp[i-1][t];
                int take=0;
                if(nums[i]<=t) take=dp[i-1][t-nums[i]];
                dp[i][t]=take+notake;
            }
        }
        return dp[n-1][k];
    }
};