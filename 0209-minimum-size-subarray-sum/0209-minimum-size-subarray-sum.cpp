class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int first=0;
        int second=0;
        int n=nums.size();
        int sum=0;
        int ans=INT_MAX;
        while(second<n){
            sum+=nums[second];
            while(sum>=target){
                ans=min(ans,second-first+1);
                sum-=nums[first];
                first++;
            }
            second++;
        }
        return ans==INT_MAX?0:ans;
    }
};