class Solution {
public:
    int f(vector<int> &points, int i, vector<int> &dp){
        if(i<0) return 0;
        if(i==0) return points[0];
        if(dp[i]!=-1) return dp[i];
        int take=points[i]+f(points, i-2, dp);
        int notake=f(points,i-1, dp);
        return dp[i]=max(take, notake);
    }
    int deleteAndEarn(vector<int>& nums) {
        int n=nums.size();
        int maxi=0;
        for(int i=0;i<n;i++) maxi=max(maxi, nums[i]);
        vector<int> points(maxi+1, 0);
        for(int i=0;i<n; i++) points[nums[i]]+=nums[i];
        vector<int> dp(maxi+1, -1);
        return f(points, maxi, dp);
    }
};