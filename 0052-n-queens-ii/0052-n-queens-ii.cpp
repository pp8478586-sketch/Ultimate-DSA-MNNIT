class Solution {
    void helper(int &ans,int i,vector<bool>&row,vector<bool>&col,int n,unordered_map<int,bool>&diag1,unordered_map<int,bool>&diag2){
        if(i==n){
            ans++;
            return;
        }
        for(int j=0;j<n;j++){
            int dig1=i+j;
            int dig2=i-j;
            if(row[i]&&col[j]&&diag1.find(dig1)==diag1.end()&&diag2.find(dig2)==diag2.end()){
                row[i]=false;
                col[j]=false;
                diag1[dig1]=false;
                diag2[dig2]=false;
                helper(ans,i+1,row,col,n,diag1,diag2);
                row[i]=true;
                col[j]=true;
                diag1.erase(dig1);
                diag2.erase(dig2);
            }
        }
    }
public:
    int totalNQueens(int n) {
        vector<bool>row(n,true);
        vector<bool>col(n,true);
        unordered_map<int,bool>diag1;
        unordered_map<int,bool>diag2;
        int ans=0;
        helper(ans,0,row,col,n,diag1,diag2);
        return ans;
    }   
};