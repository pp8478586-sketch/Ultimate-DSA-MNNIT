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
        
        for(int i=0;i<s.size();i++){
            
            if(s[i]=='e'||s[i]=='E'){
                string pre=s.substr(0,i);
                string sub=(i+1<s.size())?s.substr(i+1,s.size()-i-1):"";
                if(!isInteger(sub))return false;
                return isDecimal(pre)||isInteger(pre);
            }
        }
        return isDecimal(s)||isInteger(s);
    }
};