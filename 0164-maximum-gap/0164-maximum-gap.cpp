class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int mn=*min_element(nums.begin(),nums.end());
        int mx=*max_element(nums.begin(),nums.end());
        int n=nums.size();
        if(n<2)return 0;
        int size=max(1,(mx-mn)/(n-1));
        int bucketCount=(mx-mn)/size+1;
        vector<int>bmin(bucketCount,INT_MAX);
        vector<int>bmax(bucketCount,INT_MIN);
        for(int num:nums){
            int idx=(num-mn)/size;
            bmin[idx]=min(num,bmin[idx]);
            bmax[idx]=max(num,bmax[idx]);
        }
        int prevMax=mn;
        int ans=0;
        for(int i=0;i<bucketCount;i++){
            if(bmin[i]==INT_MAX)continue;
            ans=max(ans,bmin[i]-prevMax);
            prevMax=bmax[i];
        }   
        return ans;
    }
};