class Solution {
public:
    int totalFruit(vector<int>& fruits) {
         int n=fruits.size();
         if(n<2) return 1;
         int low=0,high=1,res=1;
         unordered_map<int,int> mp;
         mp[fruits[0]]++;
         while(high<n){
            mp[fruits[high]]++;
            while(mp.size()>2){
                mp[fruits[low]]--;
                if(mp[fruits[low]]==0) mp.erase(fruits[low]);
                low++;
            }
            
            int len=high-low+1;
            res=max(res,len);
            
            high++;
         }
         return res;
    }
};