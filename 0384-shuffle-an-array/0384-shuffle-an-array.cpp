class Solution {
    vector<int>mainArray;
    
public:
    Solution(vector<int>& nums) {
       
        mainArray=nums;
    }
    
    vector<int> reset() {
       return mainArray;
    }
    
    vector<int> shuffle() {
        vector<int>p=mainArray;
        int n=p.size();
        for(int i=0;i<n;i++){
            int j=i+(rand()%(n-i));
            swap(p[i],p[j]);
        }
        return p;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * vector<int> param_1 = obj->reset();
 * vector<int> param_2 = obj->shuffle();
 */