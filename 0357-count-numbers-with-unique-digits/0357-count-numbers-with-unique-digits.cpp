class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        int count=1;
        for(int i=0;i<n;i++){
            int product=9;
            int k=9;
            for(int j=1;j<=i;j++){
                product*=k;
                k--;
            }
            count+=product;
        }
        return count;
    }
};