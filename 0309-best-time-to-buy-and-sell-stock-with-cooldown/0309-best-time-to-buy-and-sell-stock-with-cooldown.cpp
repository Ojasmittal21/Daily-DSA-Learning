class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<int>after2 (2);
        vector<int>after1 (2);
        vector<int>curr (2);                
        for(int ind=n-1;ind>=0;ind--){
            for(int buy=0;buy<2;buy++){
                
                    if(buy){
                    curr[buy]=max(-prices[ind]+after1[0], 0+after1[1]);
                }
                else{
                    curr[buy]=max(prices[ind]+after2[1], 0+after1[0]);
                }
                
            }
            after2=after1;
            after1=curr;
        }
        return curr[1];
    }
};