class Solution {
   
public:
    int numDecodings(string s) {
        int n=s.size();
        if(s[0]=='0')return 0;
       
        int first=0;
        int second=1;
        
        for(int i=1;i<=n;i++){
            int curr=0;
            if(s[i-1]!='0') {
                
                curr=second;
            }
            if(i-2>=0&&s[i-2]!='0') {
                string temp= s.substr(i-2,2);
                int val=stoi(temp);
                if(val<=26)curr+=first;
            }
            first=second;
            second=curr;
        }
        return second;
    }
};