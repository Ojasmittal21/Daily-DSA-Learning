class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int> dp(n+1, 0);
        dp[n]=0;
        for(int i=n-1;i>=0;i--){
            int len=0, maxi=INT_MIN, res=INT_MIN, sum=0;
            for(int j=i;j<min(n, i+k); j++){
                len++;
                maxi=max(maxi, arr[j]);
                sum= len*maxi + dp[j+1];
                res=max(res,sum);
            }
            dp[i]=res;
        }
        return dp[0];
    }
};