class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int sum=0;
        int n=stones.size();
        for(int i=0;i<n;i++ ) {
            sum+=stones[i];
        }
        int k=sum/2;
        vector<bool>prev(k+1,false);
        vector<bool>curr(k+1,false);   
        prev[0]=true;
        curr[0]=true;
        if(stones[0]<=k)prev[stones[0]]=true;
        for(int ind=1;ind<n;ind++){
            for(int target=1;target<=k;target++){
                bool notTake=prev[target];
                bool take=false;
                if(stones[ind]<=target){
                    take=prev[target-stones[ind]];
                }
                curr[target]=take|notTake;
            }
            prev=curr;
        }
        int maxi=0;
        for(int i=k;i>=0;i--){
            if(prev[i]==true){
                maxi=i;
                break;
            }
        }
        int ans=0;
        ans=sum-2*maxi;
        return ans;
    }
};