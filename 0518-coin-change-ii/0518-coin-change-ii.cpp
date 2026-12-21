class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<unsigned long long> prev(amount+1,0);        
        vector<unsigned long long> curr(amount+1,0);
        for(int i=0;i<=amount; i++){
            if(i%coins[0]==0) prev[i]=1;
            else prev[i]=0;
        }
        for(int ind=1; ind<n;ind++){
            for(int target=0;target<=amount; target++){
                unsigned long long notake=prev[target];
                unsigned long long take=0;
                if(coins[ind]<=target) take=curr[target-coins[ind]];
                curr[target]=take+notake;
            }
            swap(prev,curr);
        }
        return prev[amount];
    }
};