class Solution {
    
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size();
        int m=text2.size();
        vector<int>dp(m,0);
        for(int idx1=0;idx1<n;idx1++){
            vector<int>temp(m,0);
            for(int idx2=0;idx2<m;idx2++){
                if(text1[idx1]==text2[idx2]){
                    if(idx2-1>=0)temp[idx2]=1+dp[idx2-1];
                    else temp[idx2]=1;
                }
                else{
                    int first=0;
                    if(idx1-1>=0){
                        first=dp[idx2];
                    }
                    int second=0;
                    if(idx2-1>=0){
                        second=temp[idx2-1];
                    }
                    temp[idx2]=max(first,second);
                }
            }
            dp=temp;
        }
        return dp[m-1];
        
    }
};