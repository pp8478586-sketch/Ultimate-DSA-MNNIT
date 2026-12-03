class Solution {
  
public:
    string shortestCommonSupersequence(string str1, string str2) {
        int n=str1.size();
        int m=str2.size();
        vector<vector<int>>dp(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(str1[i]==str2[j]){
                    if(i>0&&j>0){
                        dp[i][j]=1+dp[i-1][j-1];
                    }
                    else{
                        dp[i][j]=1;
                    }
                }
                else{
                    int first=0;
                    if(j>0){
                        first=dp[i][j-1];
                    }
                    int second=0;
                    if(i>0){
                        second=dp[i-1][j];
                    }
                    dp[i][j]=max(first,second);
                }
            }
        }
        int i=n-1;
        int j=m-1;
        string ans;
        while(i>=0&&j>=0){
            if(str1[i]==str2[j]){
                ans.push_back(str1[i]);
                i--;
                j--;
            }
            else{
                int up=i>0?dp[i-1][j]:0;
                int left=j>0?dp[i][j-1]:0;
                if(up>left){
                    ans.push_back(str1[i]);
                    i--;
                }
                else{
                    ans.push_back(str2[j]);
                    j--;
                }
            }
        }
        while(i>=0){
            ans.push_back(str1[i--]);
        }
        while(j>=0){
            ans.push_back(str2[j--]);
        }
        reverse(ans.begin(),ans.end());
        return ans;

    }
};