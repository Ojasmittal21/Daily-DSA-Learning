class Solution {
public:
    int f(vector<int> &cost, int n, int i, vector<int> &dp){
        if(i>n-1) return 0;
        if(dp[i]!=-1) return dp[i];
        int sum=cost[i]+min(f(cost, n, i+1, dp), f(cost, n, i+2,dp));
        return dp[i]=sum;
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        int sum2=INT_MAX;
        vector<int> dp(n, -1);
        int sum1=f(cost, n, 0, dp);
        if(n>1)
        sum2=f(cost, n, 1, dp);
        return min(sum1, sum2);
    }
};