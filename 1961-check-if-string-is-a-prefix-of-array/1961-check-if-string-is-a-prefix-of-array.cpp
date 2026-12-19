class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j=0;
        int m=s.size();
        for(const string &w:words){
            for(char c:w){
                if(j==m||s[j]!=c)return false;
                j++;
            }
            if(j==m)return true;

        }
        return false;
       
        
    }
};