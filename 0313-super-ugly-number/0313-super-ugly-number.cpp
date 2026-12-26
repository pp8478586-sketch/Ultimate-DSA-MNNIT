class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
        vector<int>ugly(n,0);
        ugly[0]=1;
        unordered_map<int,int>mp;
        for(int i=0;i<primes.size();i++){
            mp[primes[i]]=0;
        }
        for(int i=1;i<n;i++){
            long long mini=LLONG_MAX;
            for(auto it:mp){
                long long val=(long long)it.first*ugly[it.second];
                mini=min(mini,val);
            }
            ugly[i]=mini;
            for(auto it:mp){
                if((long long)it.first*ugly[it.second]==mini)mp[it.first]++;
            }
            
        }
        return ugly[n-1];
    }
};