class Solution {
public:
    int f(vector<int> &coins, int n, int ind, int amount, vector<vector<int>> &dp){
        if(ind==0){
             if(amount%coins[ind]==0) return amount/coins[ind];
             else return 1e9;
        }
        if(dp[ind][amount]!=-1) return dp[ind][amount];
        int notake=0+f(coins, n, ind-1, amount, dp);
        int take=INT_MAX;
        if(coins[ind]<=amount) take=1+f(coins, n, ind, amount-coins[ind], dp);

        return dp[ind][amount]=min(take,notake);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<vector<int>> dp(n, vector<int>(amount+1,-1));
        int ans=f(coins, n, n-1, amount,dp);
        if(ans>= 1e9) return -1;
        else return ans;
    }
};