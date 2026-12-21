class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int>ugly(n,0);
        ugly[0]=1;
        int i=0;
        int j=0;
        int k=0;
        for(int t=1;t<n;t++){
            int a=ugly[i]*2;
            int b=ugly[j]*3;
            int c=ugly[k]*5;
            ugly[t]=min({a,b,c});
            if(ugly[t]==a)i++;
            if(ugly[t]==b)j++;
            if(ugly[t]==c)k++;
        }
        return ugly[n-1];
    }
};