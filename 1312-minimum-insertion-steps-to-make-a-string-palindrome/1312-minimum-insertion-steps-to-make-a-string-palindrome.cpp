class Solution {
public:
    int minInsertions(string s) {
        int n =s.size();
        string s2=s;
        reverse(s.begin(),s.end());
        vector<int>dp(n,0),temp(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(s[i]==s2[j]){
                    temp[j]=1+(j>0?dp[j-1]:0);
                }
                else{
                    temp[j]=max(dp[j],j>0?temp[j-1]:0);
                }
            }
            swap(temp,dp);
        }
        int length=dp[n-1];
        int ans=n-length;
        return ans;
    }


};