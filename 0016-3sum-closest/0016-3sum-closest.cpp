class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int diff=INT_MAX;
        int ans=0;
        for(int i=0;i<n;i++){
            int el=nums[i];
            int begin=i+1;
            int end=n-1;
            while(begin<end){
                int total=el+nums[begin]+nums[end];
                if(total==target)return total;
                if(abs(total-target)<diff){
                    diff=abs(total-target);
                    ans=total;
                }
                if(total>target){
                    end--;
                }
                else {
                    begin++;
                }
            }
            
        }
        return ans;
    }
};