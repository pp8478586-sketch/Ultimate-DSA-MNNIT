class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        int n=nums.size();
        multiset<int>st;
        for(int i=0;i<n;i++){
            long long x=nums[i];
            auto it=st.lower_bound(x-valueDiff);
            if(it!=st.end()&&*it<=x+valueDiff)return true;
            st.insert(x);
            if(i-indexDiff>=0){
                st.erase(st.find(nums[i-indexDiff]));
            }
        }
        return false;
    }
};