class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();
        stack<int>st;
        for(int i=0;i<=n;i++){
            while(!st.empty()&&(i==n||nums[i]>=nums[st.top()])){
                int mid=st.top();
                st.pop();
                int left=(!st.empty())?st.top():-1;
                int right=i;
                ans+=1LL*nums[mid]*(mid-left)*(right-mid);
            }
            st.push(i);
        }
        while(!st.empty())st.pop();
        for(int i=0;i<=n;i++){
            while(!st.empty()&&(i==n||nums[i]<=nums[st.top()])){
                int mid=st.top();
                st.pop();
                int left=(!st.empty())?st.top():-1;
                int right=i;
                ans-=1LL*nums[mid]*(mid-left)*(right-mid);
            }
            st.push(i);
        }
        return ans;
        
    }
};