class Solution {
public:
    int f(vector<int> &cuts, int i, int j, vector<vector<int>> &dp){
        if(i>j) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int mini=INT_MAX;
        for(int ind=i;ind<=j;ind++){
            int cost=cuts[j+1]-cuts[i-1]+f(cuts, i, ind-1, dp)+f(cuts , ind+1, j, dp);
            mini=min(mini,cost);
        }
        return dp[i][j]=mini;
    }
    int minCost(int n, vector<int>& cuts) {
        sort(cuts.begin(), cuts.end());
        cuts.push_back(n);
        cuts.insert(cuts.begin(), 0);
        int s=cuts.size();
        vector<vector<int>> dp(s-1, vector<int>(s-1, -1));
        return f(cuts, 1, s-2, dp);
    }
};