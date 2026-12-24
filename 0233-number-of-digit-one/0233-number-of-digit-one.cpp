class Solution {
    
public:
    int countDigitOne(int n) {
        long long count=0;
        for(long long place=1;place<=n;place*=10){
            long long high=n/(place*10);
            long long curr=(n/place)%10;
            long long low=n%place;
            count+=high*place;
            if(curr==1){
                count+=low+1;
            }
            else if(curr>1){
                count+=place;
            }
        }
        return count;
    }
};