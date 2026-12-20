class Solution {
    
    unordered_map<string,bool>dp;
public:
    bool isScramble(string s1, string s2) {
        if(s1==s2)return true;
        int n=s1.size();
        string key =s1+'$'+s2;
        if(dp.count(key))return dp[key];
        string a=s1;
        string b=s2;
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        if(a!=b)return dp[key]=false;
        for(int i=1;i<n;i++){
            // not swap
            if(isScramble(s1.substr(0,i),s2.substr(0,i))&&isScramble(s1.substr(i),s2.substr(i)))return dp[key]=true;
            // swap
            if(isScramble(s1.substr(0,i),s2.substr(n-i,i))&&isScramble(s1.substr(i),s2.substr(0,n-i)))return dp[key]=true;
        }
        return dp[key]=false;
    }
};