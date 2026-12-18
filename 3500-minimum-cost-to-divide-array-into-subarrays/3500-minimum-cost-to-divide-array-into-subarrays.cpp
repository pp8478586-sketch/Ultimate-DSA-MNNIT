class Solution {
    
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n=nums.size();
        vector<long long>costSum(n+1,0);
        vector<long long>numSum(n+1,0);
        vector<long long>dp(n+1,LLONG_MAX);
        dp[0]=0;
        for(int i=1;i<=n;i++){
            numSum[i]=numSum[i-1]+nums[i-1];
            costSum[i]=costSum[i-1]+cost[i-1];
        }   
        for(int i=1;i<=n;i++){
            for(int j=0;j<i;j++){
                long long cost=numSum[i]*(costSum[i]-costSum[j])+(long long)k*(costSum[n]-costSum[j]);
                dp[i]=min(dp[i],dp[j]+cost);
            }
        }
        return dp[n];


        
    }
};