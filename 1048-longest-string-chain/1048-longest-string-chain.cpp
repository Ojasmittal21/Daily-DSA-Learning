class Solution {
public:
    bool check(string a, string b){
        if(a.size()!=b.size()+1) return false;
        int first=0;
        int second=0;
        while(first!=a.size()){
            if(a[first]==b[second]){
                first++;
                second++;
            }
            else first++;
        }
        if(first=a.size() && second==b.size()) return true;
        else return false;
    }
    static bool comp(string &a, string &b){
        return a.size()<b.size();
    }
    int longestStrChain(vector<string>& words) {
        sort(words.begin(),words.end(),comp);
        int n=words.size();
        int maxi=1;
        vector<int> dp(n,1);
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(check(words[i], words[j]) && dp[j]+1>dp[i]){
                    dp[i]=1+dp[j];
                }
            }
            maxi=max(maxi,dp[i]);
        }
        return maxi;
    }
};