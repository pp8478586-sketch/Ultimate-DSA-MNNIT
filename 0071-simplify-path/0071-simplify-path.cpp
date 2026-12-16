class Solution {
public:
    string simplifyPath(string path) {
        string ans="";
        vector<string>store;
        string temp="";
        for(int i=0;i<=path.size();i++){
            if(i==path.size()||path[i]=='/'){
                if(temp==".."){
                    if(!store.empty())store.pop_back();
                }
                else if(temp!=""&&temp!="."){
                    store.push_back(temp);
                    
                }
                temp="";

            }
            else{
                temp.push_back(path[i]);
            }

        }
        
        for(int i=0;i<store.size();i++){
            ans.push_back('/');
            ans+=store[i];
        }
        return (ans=="")?"/":ans;
        
    }
};