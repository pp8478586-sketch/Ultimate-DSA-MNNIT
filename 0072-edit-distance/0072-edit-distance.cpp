class Solution {
public:
    int minDistance(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        if(n==0)return m;
        if(m==0)return n;
        vector<vector<int>>dp(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
               int del=(i>0)?dp[i-1][j]:j+1;
               int ins=(j>0)?dp[i][j-1]:i+1;
               int diag=(i>0&&j>0)?dp[i-1][j-1]:max(i,j);
               if(word1[i]==word2[j]){
                    dp[i][j]=diag;
               }
               else{
                    dp[i][j]=1+min({del,ins,diag});
               }
            }

        }
        return dp[n-1][m-1];
    }
};