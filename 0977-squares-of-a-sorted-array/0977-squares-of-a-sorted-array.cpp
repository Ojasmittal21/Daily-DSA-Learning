class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int> pos;
        vector<int> neg;
        for(int i=0;i<n;i++){
            if(nums[i]<0) neg.push_back(nums[i]);
            else pos.push_back(nums[i]);
        }
        for(int i=0;i<pos.size();i++){
            pos[i]=pos[i]*pos[i];
        }
        for(int i=0;i<neg.size();i++){
            neg[i]=neg[i]*neg[i];
        }
        reverse(neg.begin(),neg.end());
        int i=0,j=0;
        vector<int> ans;
        int m=neg.size();
        n=pos.size();
        while(i<m && j<n){
            if(neg[i]<=pos[j]){
                ans.push_back(neg[i]);
                i++;
            }
            else if(neg[i]>pos[j]){
                ans.push_back(pos[j]);
                j++;
            }
        }
        while(i<m){
            ans.push_back(neg[i]);
            i++;
        }
        while(j<n){
            ans.push_back(pos[j]);
            j++;
        }
        return ans;
    }
};