class Solution {
public:
    bool isValidSerialization(string preorder) {
        int n=preorder.size();
        stack<int>st;
        st.push(1);
        for(int i=0;i<n;i++){
            if(preorder[i]==',')continue;
            if(st.empty())return false;
            st.top()--;
            if(st.top()==0)st.pop();
            if(preorder[i]!='#'){
                st.push(2);
                while(i+1<n&&preorder[i+1]!=',')i++;
            }
        }
        return st.empty();
        
    }
};