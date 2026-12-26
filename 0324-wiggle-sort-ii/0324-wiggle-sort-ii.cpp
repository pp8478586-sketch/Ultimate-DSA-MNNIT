class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        vector<int>s=nums;
        sort(s.begin(),s.end());
        int n=nums.size();
        int small=(n-1)/2;
        int large=n-1;
        for(int i=0;i<n;i++){
            if(i%2==0){
                nums[i]=s[small--];
            }
            else{
                nums[i]=s[large--];
            }
        }

    }
};