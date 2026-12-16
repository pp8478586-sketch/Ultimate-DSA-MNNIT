class Solution {
    void helper(int n ,int i,int k,vector<vector<int>>&ans,vector<int>&temp){
        if(temp.size()==k){
            ans.push_back(temp);
            return;
        }
        if(i>n)return;
        for(int j=i;j<=n;j++){
            temp.push_back(j);
            helper(n,j+1,k,ans,temp);
            temp.pop_back();
        }
    }
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>>ans;
        vector<int>temp;
        helper(n,1,k,ans,temp);
        return ans;
    }
};