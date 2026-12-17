class Solution {
    void helper(int n,int k,int i,vector<bool>&used,string&temp){
        if(i>n)return;
        int block=1;
        for(int k=1;k<=n-i;k++)block*=k;
        for(int j=1;j<=n;j++){
            if(used[j])continue;
            if(block<k){
                k-=block;
                continue;
            }
            temp+=char(j+'0');
            used[j]=true;
            helper(n,k,i+1,used,temp);
        }
    }
public:
    string getPermutation(int n, int k) {
        vector<bool>used(n+1,false);
        string temp;
        
        helper(n,k,1,used,temp);
       
        return temp;

    }
};