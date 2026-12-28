class Solution {
    int dp[201][201]={};
    int helper(int l,int r){
        if (l>=r)return 0;
        if(dp[l][r])return dp[l][r];
        int best=INT_MAX;
        for(int k=l;k<=r;k++){
            int cost=k+max(helper(l,k-1),helper(k+1,r));
            best=min(cost,best);
        }
        return dp[l][r]=best;
    }
public:
    int getMoneyAmount(int n) {
        return helper(1,n);
    }
};