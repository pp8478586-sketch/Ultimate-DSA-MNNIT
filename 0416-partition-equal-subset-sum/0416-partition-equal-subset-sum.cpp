class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        if(total%2!=0)return false;
        int k=total/2;
        vector<int>prev(total+1,0);
        vector<int>curr(total+1,0);
        prev[0]=curr[0]=true;
        for(int ind=1;ind<n;ind++){
            for(int target=1;target<=k;target++){
                bool notTake=prev[target];
                bool take=false;
                if(nums[ind]<=target){
                    take=prev[target-nums[ind]];
                }
                curr[target]=take||notTake;
            }
            prev=curr;
        }
        return prev[k];

    }
};