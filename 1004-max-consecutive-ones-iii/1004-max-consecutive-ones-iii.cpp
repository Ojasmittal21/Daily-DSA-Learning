class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0, r=0, res=0;
        int n=nums.size();
        unordered_map<int, int> mp;
        while(r<n){
            mp[nums[r]]++;
            while(mp[0]>k){
                mp[nums[l]]--;
                l++;
            }
            int len=r-l+1;
            res=max(res,len);
            r++;
        }
        return res;
    }
};