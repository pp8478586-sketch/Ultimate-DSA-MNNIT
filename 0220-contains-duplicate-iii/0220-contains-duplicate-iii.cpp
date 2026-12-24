class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        int n=nums.size();
        unordered_map<int,int>mp;

        long long w=(long long)valueDiff+1;

        auto getId=[w](long long x){
            return x>=0?x/w:(x+1)/w-1;
        };

        for(int i=0;i<n;i++){
            long long x=nums[i];
            long long id=getId(x);
            if(mp.count(id))return true;
            else if(mp.count(id-1)&&x-mp[id-1]<=valueDiff)return true;
            else if(mp.count(id+1)&&mp[id+1]-x<=valueDiff)return true;
            mp[id]=x;
            if(i>=indexDiff){
                mp.erase(getId(nums[i-indexDiff]));
            }
        }
        return false;
    }
};