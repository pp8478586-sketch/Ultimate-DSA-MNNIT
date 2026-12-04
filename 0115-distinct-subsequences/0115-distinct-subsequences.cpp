class Solution {
public:
    int numDistinct(string s, string t) {
        int n=s.size();
        int m=t.size();
        vector<vector<unsigned int>>dp(n,vector<unsigned int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                unsigned int skip=(i>0)?dp[i-1][j]:0;
                if(s[i]==t[j]){
                    unsigned int use=(j==0)?1:(i>0)?dp[i-1][j-1]:0;
                    dp[i][j]=skip+use;
                }
                else{
                    dp[i][j]=skip;
                }
            }
        }
        return dp[n-1][m-1];
    }
};