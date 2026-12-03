class Solution {
    int function(int idx1,int idx2,string&text1,string&text2,vector<vector<int>>&dp){
        if(idx1<0||idx2<0)return 0;
        if(dp[idx1][idx2]!=-1)return dp[idx1][idx2];
        if(text1[idx1]==text2[idx2])return dp[idx1][idx2]=1+function(idx1-1,idx2-1,text1,text2,dp);
        return dp[idx1][idx2]=max(function(idx1-1,idx2,text1,text2,dp),function(idx1,idx2-1,text1,text2,dp));
    }
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size();
        int m=text2.size();
        vector<vector<int>>dp(n,vector<int>(m,0));
        for(int idx1=0;idx1<n;idx1++){
            for(int idx2=0;idx2<m;idx2++){
                if(text1[idx1]==text2[idx2]){
                    if(idx1-1>=0&&idx2-1>=0)dp[idx1][idx2]=1+dp[idx1-1][idx2-1];
                    else dp[idx1][idx2]=1;
                }
                else{
                    int first=0;
                    if(idx1-1>=0){
                        first=dp[idx1-1][idx2];
                    }
                    int second=0;
                    if(idx2-1>=0){
                        second=dp[idx1][idx2-1];
                    }
                    dp[idx1][idx2]=max(first,second);
                }
            }
        }
        return dp[n-1][m-1];
        
    }
};