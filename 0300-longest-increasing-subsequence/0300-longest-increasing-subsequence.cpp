class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>tails;
        for(int x:nums){
            int low=0;
            int high=tails.size();
            while(low<high){
                int mid=low+(high-low)/2;
                if(tails[mid]<x){
                    low=mid+1;
                }
                else{
                    high=mid;
                }
            }
            if(low==tails.size())tails.push_back(x);
            else{
                tails[low]=x;
            }
        }
        return tails.size();
    }
};