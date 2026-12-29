class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int>need(n,0);
        for(auto &e:edges){
            need[e[1]]|=(1<<e[0]);
        }
        int total=1<<n;
        vector<int>dp(total,-1);
        dp[0]=0;
        for(int taken=0;taken<total;taken++){
            if(dp[taken]==-1)continue;
            int position=__builtin_popcount(taken)+1;
            for(int v=0;v<n;v++){
                if(taken&(1<<v))continue;
                if((taken&need[v])!=need[v])continue;
                int newTaken=taken|(1<<v);
                int newProfit=dp[taken]+score[v]*position;
                dp[newTaken]=max(dp[newTaken],newProfit);
            }
        }
        return dp[total-1];
    }
};