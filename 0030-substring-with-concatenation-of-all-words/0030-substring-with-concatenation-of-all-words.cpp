class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        int n =words[0].size();
        int m=s.size();
        int length=words.size();
        vector<int>ans;
        unordered_map<string,int>mp;
        for(int i=0;i<length;i++){
            mp[words[i]]++;
        }
        for(int i=0;i+n*length<=m;i++){
            string temp=s.substr(i,n);
            int t=i;
            if(mp.find(temp)!=mp.end()){
                unordered_map<string,int>copy=mp;
                bool take=true;
                for(int k=0;k<length;k++){
                    string newWord=s.substr(t,n);
                    if(copy.find(newWord)==copy.end()||--copy[newWord]<0){
                        take=false;
                        break;
                    } 
                    t+=n;  
                }
                if(take){
                    ans.push_back(i);
                }
            }
        }
        return ans;
    }
};