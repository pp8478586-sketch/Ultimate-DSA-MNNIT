class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int n=nums.size();
        vector<string>ans;
        if(n==0)return ans;
        int prevNumber=nums[0];
        for(int i=1;i<=nums.size();i++){
            if(i<n&&nums[i]-1==nums[i-1]){
                continue;
            }
            else{
                if(prevNumber==nums[i-1]){
                    ans.push_back(to_string(prevNumber));
                }
                else{
                    ans.push_back(to_string(prevNumber)+"-"+">"+to_string(nums[i-1]));
                }
                if(i<n)prevNumber=nums[i];
            }
        }
        return ans;
    }
};