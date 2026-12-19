class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int start=0;
        int totalGas=0;
        int n=gas.size();
        int curr=0;
        int count=0;
        for(;curr<n;curr++){
            int diff=gas[curr]-cost[curr];
            count+=diff;
            totalGas+=diff;
            if(totalGas<0){
                start=curr+1;
                totalGas=0;
            }
            
        }
        return count>=0?start:-1;
    }
};