class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int>last(26,-1);
        long long ans=0;
        for(int i=0;i<n;i++){
            int val=s[i]-'a';
            int start=i-last[val];
            int end=n-i;
            ans+=(long long)start*end;
            last[val]=i;
        }
        return ans;
    }
};