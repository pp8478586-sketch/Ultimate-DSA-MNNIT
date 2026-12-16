class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        if(n<=2)return n;
        int first=2;
        int second=2;
        int count=0;
        while(second<n){
            if(nums[first-2]!=nums[second]){
                nums[first]=nums[second];
                first++;
                
            }
            second++;
        }
        return first;
    }
};