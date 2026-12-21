class Solution {
    string a;
    string b;
    int n,m;
    bool failed[41][41][2000]={};
    bool helper(int i,int j,int diff){
        if(i==n&&j==m)return diff==0;
        bool bad=failed[i][j][diff+1000];
        if(bad)return false;
        if(i<n&&isdigit(a[i])){
            int num=0;
            for(int k=i;k<n&&isdigit(a[k]);k++){
                num=num*10+(a[k]-'0');
                if(helper(k+1,j,diff+num))return true;
            }
        }
        else if(j<m&&isdigit(b[j])){
            int num=0;
            for(int k=j;k<m&&isdigit(b[k]);k++){
                num=num*10+(b[k]-'0');
                if(helper(i,k+1,diff-num))return true;
            }
        }
        else if(i<n&&diff<0){
            if(helper(i+1,j,diff+1))return true;
        }
        else if(j<m&&diff>0){
            if(helper(i,j+1,diff-1))return true;
        }
        else{
            if(i<n&&j<m&&a[i]==b[j]&&helper(i+1,j+1,0))return true;
        }
        failed[i][j][diff+1000]=true;
        return false;


    }
public:
    bool possiblyEquals(string s1, string s2) {
        a=s1;
        b=s2;
        n=a.size();
        m=b.size();
        return helper(0,0,0);
    }
};