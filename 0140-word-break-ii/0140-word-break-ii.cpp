class Solution {
    int n;
    unordered_set<string>mp;
    unordered_map<int ,vector<string>>memo;
    vector<vector<bool>>dp;
    void helper(const string &s ){
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                string temp=s.substr(i,j-i+1);
                if(mp.count(temp))dp[i][j]=true;
            }
        }
    }
    vector<string>wordForm(const string &s,int i){
        if(i==s.size())return {""};
        if(memo.count(i))return memo[i];
        vector<string>ans;
        for(int k=i;k<s.size();k++){
            if(dp[i][k]){
                vector<string>temp=wordForm(s,k+1);
                for(string &t:temp){
                    string space=t.empty()?"":" ";
                    ans.push_back(s.substr(i,k-i+1)+space+t);
                }
            }
        }
        return memo[i]=ans;
    }
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        n=s.size();
        for(int i=0;i<wordDict.size();i++){
            mp.insert(wordDict[i]);
        }
        dp.assign(n,vector<bool>(n,false));
        helper(s);
        return wordForm(s,0);
    }
};