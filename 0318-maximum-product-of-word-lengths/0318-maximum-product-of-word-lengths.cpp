class Solution {
public:
    int maxProduct(vector<string>& words) {
        int ans=INT_MIN;
        unordered_map<char,unordered_set<string>>mp;
        for(int i=0;i<words.size();i++){
            for(int j=0;j<words[i].size();j++){
                mp[words[i][j]].insert(words[i]);
            }
        }
        for(int i=0;i<words.size();i++){
            for(int j=i+1;j<words.size();j++){
                string word1=words[i];
                string word2=words[j];
                bool isPossible =true;
                for(char c='a';c<='z';c++){
                    if(mp[c].count(word1)&&mp[c].count(word2)){
                        isPossible=false;
                        break;
                    }
                }
                if(isPossible){
                    ans=max(ans,(int)word1.size()*(int)word2.size());
                }
            }
        }
        return (ans==INT_MIN)?0:ans;
    }
};