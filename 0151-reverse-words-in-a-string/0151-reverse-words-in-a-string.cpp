class Solution {
public:
    string reverseWords(string s) {
        int n=s.size();
        stack<string>st;
        string temp="";
        for(int i=0;i<n;i++){
            if(s[i]==' '){
                if(i>0&&s[i-1]!=' '){
                    st.push(temp);
                    temp="";
                }
            }
            else{
                temp.push_back(s[i]);
            }
        }
        if(temp!=""){
            st.push(temp);
        }
        string ans="";
        while(!st.empty()){
            string curr=st.top();
            st.pop();
            if(ans==""){
                ans+=curr;
            }
            else{
                ans=ans+' '+curr;
            }
        }
        return ans;
    }
};