class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        if(s.size()<p.size()) return {};
        int n=s.size(), m=p.size();
        int l=0, r=m-1;
        unordered_map<char,int> mp1, mp2;
        vector<int> ans;
        for(auto it:p) mp2[it]++;
        for(int i=0;i<r;i++) mp1[s[i]]++;
        while(r<n){
            mp1[s[r]]++;
            if(mp1==mp2) ans.push_back(l);
            mp1[s[l]]--;
            if(mp1[s[l]]==0)mp1.erase(s[l]);
            l++;
            r++;
        }
        return ans;
    }
};