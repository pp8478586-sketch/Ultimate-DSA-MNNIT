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
        for(int off=0;off<n;off++){
            unordered_map<string,int>copy;
            int start=off;
            int count=0;
            for(int t=off;t+n<=m;t+=n){
                string newWord=s.substr(t,n);
                if(mp.find(newWord)==mp.end()){
                    copy.clear();
                    count=0;
                    start=t+n;
                    continue;
                }
                copy[newWord]++;
                count++;
                while(copy[newWord]>mp[newWord]){
                    string temp=s.substr(start,n);
                    start+=n;
                    count--;
                    copy[temp]--;
                }
                if(count==length){
                    ans.push_back(start);
                    string temp=s.substr(start,n);
                    copy[temp]--;
                    start+=n;
                    count--;
                }
            }
        }
        return ans;
    }
};