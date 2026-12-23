class Solution {
    vector<int>buildLps(const string&s){
        int n=s.size();
        vector<int>lps(n,0);
        for(int i=1;i<n;i++){
            int len=lps[i-1];
            while(len>0&&s[i]!=s[len]){
                len=lps[len-1];
            }
            if(s[len]==s[i])len++;
            lps[i]=len;
        }
        return lps;
    }
public:
    string shortestPalindrome(string s) {
        string t=s;
        reverse(t.begin(),t.end());
        string p=s+'#'+t;
        vector<int>lps=buildLps(p);
        int palLength=lps[2*s.size()];
        string rest=s.substr(palLength);
        reverse(rest.begin(),rest.end());
        return rest+s;
    }
};