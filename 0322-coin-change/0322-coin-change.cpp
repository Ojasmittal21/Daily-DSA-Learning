class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<int> prev(amount+1,0);        
        vector<int> curr(amount+1,0);
        for(int i=0;i<=amount; i++){
            if(i%coins[0]==0) prev[i]=i/coins[0];
            else prev[i]=1e9;
        }
        for(int ind=1; ind<n;ind++){
            for(int target=0;target<=amount; target++){
                int notake=0+prev[ target];
                int take=INT_MAX;
                if(coins[ind]<=target) take=1+curr[target-coins[ind]];
                curr[target]=min(take,notake);
            }
            swap(prev,curr);
        }
        if(prev[amount]>=1e9) return -1;
        else return prev[amount];
    }
};