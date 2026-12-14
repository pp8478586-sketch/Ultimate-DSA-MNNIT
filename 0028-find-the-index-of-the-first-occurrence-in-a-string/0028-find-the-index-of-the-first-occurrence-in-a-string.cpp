class Solution {
public:
    int strStr(string haystack, string needle) {
        for(int i=0;i<haystack.size();i++){
            if(haystack[i]==needle[0]){
                int j=1;
                while(j<needle.size()&&i+j<haystack.size()){
                    if(needle[j]!=haystack[j+i])break;
                    j++;
                }
                if(j==needle.size())return i;
            }
        }
        return -1;
        
    }
};