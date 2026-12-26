class Solution {
public:
    int f(vector<int> &nums, int n, int i, int j, vector<vector<int>> &dp){
        if(i>j) return 0;
        int maxi=INT_MIN;
        if(dp[i][j]!=-1) return dp[i][j];
        for(int ind=i;ind<=j;ind++){
            int coins=nums[i-1]*nums[ind]*nums[j+1] + f(nums, n, i, ind-1, dp) +f(nums, n, ind+1,j, dp);
            maxi=max(maxi, coins);
        }
        return dp[i][j]=maxi;
    }
    int maxCoins(vector<int>& nums) {
        int n=nums.size(); 
        nums.push_back(1);
        nums.insert(nums.begin(),1);
        vector<vector<int>> dp(n+1, vector<int>(n+1, -1));
        return f(nums, n, 1, n, dp); 
    }
};