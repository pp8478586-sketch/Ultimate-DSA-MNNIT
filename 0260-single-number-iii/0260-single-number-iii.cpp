class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        unsigned int x=0;
        for(int num:nums)x^=num;
        unsigned int rightMostBit=(x&(~x+1));
        int a=0;
        int b=0;
        for(int num:nums){
            if(rightMostBit&num)a^=num;
            else b^=num;
        }
        return {a,b};
    }
};