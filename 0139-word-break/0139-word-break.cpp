class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n=s.size();
        vector<bool> dp(n+1,false);
        unordered_set<string> st(wordDict.begin(), wordDict.end());
        dp[n]=true;
        for(int i=n-1;i>=0;i--){
            string res="";
            for(int j=i;j<n;j++){
                res+=s[j];
                if(st.count(res)){
                    if(dp[j+1]) dp[i]=true;
                }
            }
        }
        return  dp[0];
    }
};