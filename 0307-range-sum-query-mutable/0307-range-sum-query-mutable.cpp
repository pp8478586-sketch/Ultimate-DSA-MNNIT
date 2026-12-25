class NumArray {
public:
    vector<int>prefixSum;
    int n;
    NumArray(vector<int>& nums) {
        n=nums.size();
        prefixSum.assign(n,0);
        for(int i=0;i<n;i++){
            prefixSum[i]=nums[i]+(i>0?prefixSum[i-1]:0);
        }
    }
    
    void update(int index, int val) {
        int newVal=prefixSum[index]-(index>0?prefixSum[index-1]:0);
        for(int i=index;i<n;i++){
            prefixSum[i]+=(val-newVal);
        }
    }
    
    int sumRange(int left, int right) {
        return prefixSum[right]-(left-1>=0?prefixSum[left-1]:0);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */