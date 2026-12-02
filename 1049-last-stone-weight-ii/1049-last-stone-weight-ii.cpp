class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int sum=0;
        int n=stones.size();
        for(int i=0;i<n;i++ ) {
            sum+=stones[i];
        }
        int k=sum/2;
        vector<bool>dp(k+1,0);
        dp[0]=true;
        for(int num:stones){
            for(int target=k;target>=num;target--){
                dp[target]=dp[target]||dp[target-num];
            }
        }
        int maxi=0;
        for(int i=k;i>=0;i--){
            if(dp[i]==true){
                maxi=i;
                break;
            }
        }
        int ans=0;
        ans=sum-2*maxi;
        return ans;
    }
};