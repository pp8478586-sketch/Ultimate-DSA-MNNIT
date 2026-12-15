class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.size();
        int length=0;   
        for(int i=0;i<n;i++){
            if(s[i]!=' '){
                if(i==0||s[i-1]==' '){
                    length=1;
                }
                else length++;
            }
            
        }
        return length;
    }
};