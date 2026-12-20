class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int low=0;
        int n=numbers.size();
        int high=n-1;
        int sum=numbers[low]+numbers[high];
        while(high-low>0){
            if(sum==target)return {low+1,high+1};
            else if(sum<target){
                sum=sum-numbers[low];
                low++;
                if(low<n)sum+=numbers[low];
            
            }
            else{
                sum=sum-numbers[high];
                high--;
                if(high>=0)sum+=numbers[high];
            }

        }
        return{};
    }
};