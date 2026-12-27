class Solution {
public:
    int f(vector<int> &arr, int k, int n, int i, vector<int> &dp){
        if(i==n) return 0;
        if(dp[i]!=-1) return dp[i];
        int len=0, maxi=INT_MIN, res=INT_MIN, sum=0;
        for(int j=i;j<min(n, i+k); j++){
            len++;
            maxi=max(maxi, arr[j]);
            sum= len*maxi + f(arr, k, n, j+1, dp);
            res=max(res,sum);
        }
        return dp[i]=res;
    }
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int> dp(n, -1);
        return f(arr, k, n , 0, dp);
    }
};