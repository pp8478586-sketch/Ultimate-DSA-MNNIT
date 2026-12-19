class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j=0;
        int m=s.size();
        for(int i=0;i<words.size();i++){
            string newWord=words[i];
            int k=0;
            if(m<newWord.size())return false;
            while(j<m&&k<newWord.size()){
                if(s[j]!=newWord[k]){
                    return false;
                }
                j++;
                k++;
            }
            if(k<newWord.size())return false;
            if(j==m)return true;
        }
        return false;
       
        
    }
};