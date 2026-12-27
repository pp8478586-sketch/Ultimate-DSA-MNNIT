class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        long long first=INT_MAX;
        long long second=INT_MAX;
        int n=nums.size();
        for(int x:nums){
            if(x<=first)first=x;
            else if(x<=second)second=x;
            else return true;
        }
        return false;
    }
};