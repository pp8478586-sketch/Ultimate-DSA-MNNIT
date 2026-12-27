class Solution {
    const int mod=1337;
    int power(int a,int k){
        a=a%mod;
        int result=1;
        while(k--){
            result=result*a%mod;
        }
        return result;
    }
public:
    int superPow(int a, vector<int>& b) {
        int result=1;
        for(int digit:b){
            result=power(result,10)*power(a,digit)%mod;
        }
        return result;
        
    }
};