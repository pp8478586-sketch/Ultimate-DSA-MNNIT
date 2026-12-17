class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n,0);
        vector<int>suff(n,0);
        pre[1]=1;
        int diff=nums[1]-nums[0];
        int count=2;
        for(int i=2;i<n;i++){
            int newDiff=nums[i]-nums[i-1];
            pre[i]=count;
            if(newDiff==diff){
                count++;
            }
            else{
                diff=newDiff;
                count=2;
            }
        }
        count=2;
        suff[n-2]=1;
        diff=nums[n-2]-nums[n-1];
        for(int i=n-3;i>=0;i--){
            int newDiff=nums[i]-nums[i+1];
            suff[i]=count;
            if(newDiff==diff){
                count++;
            }
            else{
                count=2;
                diff=newDiff;
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            
            ans=max(ans,1+suff[i]);
            ans=max(ans,1+pre[i]);

            if(i>0&i<n-1&&(nums[i+1]-nums[i-1])%2==0){
                int postDiff=(i+2<n)?(nums[i+2]-nums[i+1]):0;
                int preDiff=(i-2>=0)?(nums[i-1]-nums[i-2]):0;
                ans=max(ans,3);
                int d=(nums[i+1]-nums[i-1])/2;
                if(i-2>=0&&preDiff==d)ans=max(ans,2+pre[i]);
                if(i+2<n&&postDiff==d)ans=max(ans,2+suff[i]);
                if(i-2>=0&&i+2<n&&postDiff==d&&preDiff==d){
                    ans=max(ans,1+pre[i]+suff[i]);
                }
            }
            

        }
        return ans;
    }
};