class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        for(int i=0;i<tokens.size();i++){
            string op=tokens[i];
            if(op=="+"||op=="*"||op=="-"||op=="/"){
                int a=st.top();
                st.pop();
                int b=st.top();
                st.pop();
                if(op=="+"){
                    st.push(b+a);
                }
                if(op=="*"){
                    st.push(b*a);
                }
                if(op=="-"){
                    st.push(b-a);
                }
                if(op=="/"){
                    st.push(b/a);
                }
            }
            else {
                int val=stoi(tokens[i]);
                st.push(val);
            }

        }
        return st.top();
    }
};