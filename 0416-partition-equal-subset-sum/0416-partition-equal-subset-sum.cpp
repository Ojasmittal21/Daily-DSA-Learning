class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++) sum+=nums[i];
        if(sum%2!=0) return false;
        int s=sum/2;
        vector<vector<int>> dp(n+1, vector<int>(s+1,0));
        // Base case 1
        for(int i=0;i<=n;i++) dp[i][0]=true;
        
        for(int ind=n-1; ind>=0; ind--){
            for(int target=1; target<=s; target++){
                bool notake=dp[ind+1][target];
                bool take=false;
                if(nums[ind]<=target){
                    take=dp[ind+1][target-nums[ind]];
                }
                dp[ind][target]= take | notake;
            }
        }
        return dp[0][s];
    }
};