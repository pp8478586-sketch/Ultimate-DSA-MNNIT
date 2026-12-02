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
        // space optimized tabulation solution for the problem 
        vector<bool>prev(k+1,false),curr(k+1,false);
        prev[0]=curr[0]=true;
        if(nums[0]<=k)prev[nums[0]]=true;
        for(int ind=1;ind<n;ind++){
            for(int target=1;target<=k;target++){
                bool notTake=prev[target];
                bool take=false;
                if(target>=nums[ind]){
                    take=prev[target-nums[ind]];
                }
                curr[target]=take|notTake;
            }
            prev=curr;
        }
        return prev[k];
        
    }
};