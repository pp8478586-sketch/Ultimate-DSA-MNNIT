class Solution {
    bool isDecimal(string t){
           int dots=0;
           int digits=0;
           int i=0;
           if(i<t.size()&&(t[0]=='-'||t[0]=='+'))i++;
           for(;i<t.size();i++){
                if(t[i]=='.')dots++;
                else if(t[i]-'0'>=0&&t[i]-'0'<=9)digits++;
                else return false;
           }
           return dots==1&&digits>=1;
    }
    bool isInteger(string t){
        int i=0;
        if(i<t.size()&&(t[0]=='-'||t[0]=='+'))i++;
        if(i==t.size()) return false;
        for(;i<t.size();i++){
            if(t[i]-'0'<0||t[i]-'0'>9)return false;
        }
        return true;
    }
public:
    bool isNumber(string s) {
        if(s=="")return false;
        bool seenDot=false,seenDigit=false,seenExp=false;
        bool digitAfterExp=true;
        for(int i=0;i<s.size();i++){
            char c=s[i];
            if(c-'0'>=0&&c-'0'<=9){
                seenDigit=true;
                if(seenExp)digitAfterExp=true;
            }
            else if(c=='-'||c=='+'){
                if(i!=0&&s[i-1]!='e'&&s[i-1]!='E')return false;
            }
            else if(c=='.'){
                if(seenDot||seenExp)return false;
                seenDot=true;
            }
            else if(c=='e'||c=='E'){
                if(!seenDigit||seenExp)return false;
                seenExp=true;
                digitAfterExp=false;
            }
            else return false;
        }
        return seenDigit&&digitAfterExp;
        
    }
};