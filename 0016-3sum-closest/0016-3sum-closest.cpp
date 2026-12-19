class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int ans=INT_MAX;
        for(int i=0;i<n-2;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int left=i+1;
            int right=n-1;
            int tar=target-nums[i];
            while(left<right){
                int sum=nums[left]+nums[right];
                int diff=sum-tar;
                if(abs(diff)<abs(ans)){
                    ans=diff;
                }
                if(sum<tar && left<right){
                    left++;
                }
                else if(sum>tar && left<right){
                    right--;
                }
                else{
                    return target;
                }
            }
        }
        return ans+target;
    }
};
