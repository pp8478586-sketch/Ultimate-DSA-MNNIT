class Solution {
public:
    int minDistance(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        vector<int>dp(m,0),temp(m,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(word1[i]==word2[j]){
                    temp[j]=1+(j>0?dp[j-1]:0);
                }
                else{
                    temp[j]=max(dp[j],j>0?temp[j-1]:0);
                }
            }
            swap(temp,dp);
        }
        int length=dp[m-1];
        int ans=n+m-2*length;
        return ans;



    }
};