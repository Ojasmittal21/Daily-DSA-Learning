class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int n=stones.size();
        int total=0;
        for(int i=0;i<n;i++) total+=stones[i];
        vector<vector<bool>> dp(n+1, vector<bool>(total+1,0));
        for(int i=0;i<n;i++) dp[i][0]=true;
        if(stones[0]<total) dp[0][stones[0]]=true;
        for(int ind=1;ind<n;ind++){
            for(int target=1;target<=total; target++){
                int notake=dp[ind-1][target];
                int take=false;
                if(stones[ind]<=target){
                    take=dp[ind-1][target-stones[ind]];
                }
                dp[ind][target]=take|notake;
            }
        }
        int mini=INT_MAX;
        for(int i=0;i<=total/2;i++){
            if(dp[n-1][i]==true){
                mini=min(mini, abs((total-i)-i));
            }
        }
        return mini;
    }
};