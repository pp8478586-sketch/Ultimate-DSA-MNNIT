class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long product=1;
        int n=nums.size();
        vector<int>prefix(n,1);
        for(int i=0;i<n;i++){
            prefix[i]=product;
            product=prefix[i]*nums[i];
        }
        product=1;
        vector<int>suffix(n,1);
        for(int i=n-1;i>=0;i--){
            suffix[i]=product;
            product=suffix[i]*nums[i];
        }
        vector<int>ans(n,1);
        for(int i=0;i<n;i++){
            ans[i]=prefix[i]*suffix[i];
        }
        return ans;
    }
};