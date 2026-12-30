class Solution {
public:
    string minWindow(string s, string t) {
        int l=0, r=0;
        int formed=0;
        int minLen=INT_MAX;
        int start=-1;
        unordered_map<char,int> mp1,mp2;
        for(int x:t) mp2[x]++;
        int required=mp2.size();
        while(r<s.size()){
            mp1[s[r]]++;
            if(mp2.count(s[r])&& mp1[s[r]]==mp2[s[r]]) formed++;

            while(formed==required){
                 if(r-l+1<minLen){
                    minLen=r-l+1;
                    start=l;
                }
                mp1[s[l]]--;
                if(mp2.count(s[l]) && mp1[s[l]]<mp2[s[l]]) formed--;
                l++;
            }
            r++;
        }
        if(start==-1) return "";
        else return s.substr(start, minLen);
    }
};