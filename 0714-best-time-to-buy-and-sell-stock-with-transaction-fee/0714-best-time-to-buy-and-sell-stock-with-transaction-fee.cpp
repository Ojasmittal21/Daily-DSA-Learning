class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n=prices.size();
        vector<int>after (2);
        vector<int>curr (2);                
        for(int ind=n-1;ind>=0;ind--){
            for(int buy=0;buy<2;buy++){
                
                    if(buy){
                    curr[buy]=max(-prices[ind]+after[0], 0+after[1]);
                }
                else{
                    curr[buy]=max(prices[ind]+after[1]-fee, 0+after[0]);
                }
                
            }
            after=curr;
        }
        return after[1];
    }
};