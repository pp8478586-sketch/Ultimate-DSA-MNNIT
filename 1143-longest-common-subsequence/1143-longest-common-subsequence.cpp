class Solution {
    
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size();
        int m=text2.size();
        vector<int>dp(m,0),temp(m,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(text1[i]==text2[j]){
                    temp[j]=1+(j>0?dp[j-1]:0);
                }
                else{
                    temp[j]=max(dp[j],j>0?temp[j-1]:0);
                }
            }
            swap(dp,temp);
        }
        return dp[m-1];
        
        
    }
};