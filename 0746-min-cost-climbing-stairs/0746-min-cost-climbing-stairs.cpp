class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        int sum2=INT_MAX;
        vector<int> dp(n+2, 0);
        for(int i=n-1;i>=0;i--){
            int sum=cost[i]+min(dp[i+1], dp[i+2]);
            dp[i]=sum;
        }
        
        return min(dp[0], dp[1]);
    }
};