class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++) sum+=nums[i];
        if(sum%2!=0) return false;
        int s=sum/2;
        vector<int> after(s+1,0);
        vector<int> curr(s+1,0);
        // Base case 1
       curr[0]=true;
       after[0]=true; 
        for(int ind=n-1; ind>=0; ind--){
            for(int target=1; target<=s; target++){
                bool notake=after[target];
                bool take=false;
                if(nums[ind]<=target){
                    take=after[target-nums[ind]];
                }
                curr[target]= take | notake;
            }
            swap(curr,after);
        }
        return after[s];
    }
};