class Solution {
    void helper(int &ans,int i,vector<bool>&col,int n,vector<bool>diag1,vector<bool>diag2){
        if(i==n){
            ans++;
            return;
        }
        for(int j=0;j<n;j++){
            int dig1=i+j;
            int dig2=i-j+n-1;
            if(col[j]&&diag1[dig1]&&diag2[dig2]){
                col[j]=false;
                diag1[dig1]=false;
                diag2[dig2]=false;
                helper(ans,i+1,col,n,diag1,diag2);
                col[j]=true;
                diag1[dig1]=true;
                diag2[dig2]=true;
            }
        }
    }
public:
    int totalNQueens(int n) {
        vector<bool>col(n,true);
        vector<bool>diag1(2*n-1,true);
        vector<bool>diag2(2*n-1,true);
        int ans=0;
        helper(ans,0,col,n,diag1,diag2);
        return ans;
    }   
};