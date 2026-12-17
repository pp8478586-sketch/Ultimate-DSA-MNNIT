class Solution {
    void helper(int n,int k,int &count,vector<bool>&used,int i,string&temp){
        if(count==k){
            return ;
        }
        if(i>n){
            count++;
            return;
        }
        for(int j=1;j<=n;j++){
            if(used[j])continue;
            temp+=char(j+'0');
            used[j]=true;
            helper(n,k,count,used,i+1,temp);
            if(count==k){
                return;
            }
            temp.pop_back();
            used[j]=false;
        }
    }
public:
    string getPermutation(int n, int k) {
        vector<bool>used(n+1,false);
        string temp;
        int count=0;
        helper(n,k,count,used,1,temp);
        for(int i=1;i<=n;i++){
            if(!used[i])temp+=char(i+'0');
        }
        return temp;

    }
};