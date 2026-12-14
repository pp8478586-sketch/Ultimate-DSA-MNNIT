class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
            int m=s.size();
            int n=t.size();
            vector<int>pre(m+1,n);
            pre[0]=-1;
            int j=0;
            for(int i=0;i<m;i++){
                while(j<n&&s[i]!=t[j]){
                    j++;
                }
                if(j<n){
                    pre[i+1]=j++;
                }
            }
            j=n-1;
            vector<int>suff(m+1,-1);
            suff[m]=n;
            for(int i=m-1;i>=0;i--){
                while(j>=0&&s[i]!=t[j]){
                    j--;
                }
                if(j>=0){
                    suff[i]=j--;
                }
            }
            for(int k=0;k<m;k++){
                if(suff[k+1]-pre[k]>=2)return true;
            }
        return false;
    }
};