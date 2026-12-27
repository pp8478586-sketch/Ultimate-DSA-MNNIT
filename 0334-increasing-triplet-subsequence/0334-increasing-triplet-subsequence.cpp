class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        long long first=LLONG_MAX;
        long long second=LLONG_MAX;
        long long third=LLONG_MAX;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]<first)first=nums[i];
            else if(nums[i]<second&&nums[i]>first)second=nums[i];
            else if(nums[i]<third&&nums[i]>second)third=nums[i];
            if(first!=LLONG_MAX&&second!=LLONG_MAX&&third!=LLONG_MAX)return true;
        }
        return false;
    }
};