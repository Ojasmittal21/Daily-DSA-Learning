class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        long long maxending=nums[0];
        long long minending=nums[0];
        long long res=nums[0];
        for(int i=1;i<n;i++){
            long long x=nums[i];
            long long temp=max({x, maxending*x, minending*x});
            minending=min({x, maxending*x, minending*x});
            maxending=temp;
            res=max(res,maxending);
        }
        return res;
    }
};