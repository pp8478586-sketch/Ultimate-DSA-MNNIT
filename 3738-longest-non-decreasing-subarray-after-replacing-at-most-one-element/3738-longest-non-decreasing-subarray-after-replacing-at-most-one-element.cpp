class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n,0);
        vector<int>suff(n,0);
        int count=0;
        for(int i=0;i<n;i++){
            pre[i]=count;
            if(i>0&&nums[i]>=nums[i-1]){
                count++;
            }
            else{
                count=1;
            }
        }
        count=0;
        for(int j=n-1;j>=0;j--){
            suff[j]=count;
            if(j<n-1&&nums[j]<=nums[j+1]){
                count++;
            }
            else{
                count=1;
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            ans=max(ans,1+pre[i]);
            ans=max(ans,1+suff[i]);
            if(i>0&&i<n-1&&nums[i-1]<=nums[i+1]){
                ans=max(ans,pre[i]+1+suff[i]);
            }
        }
        return ans;
    }
};