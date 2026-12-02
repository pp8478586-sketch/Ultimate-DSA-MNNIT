class Solution {
public:
    vector<string> maxNumOfSubstrings(string s) {
        int n=s.size();
        vector<int>first(26,n),last(26,-1);
        for(int i=0;i<n;i++){
            int c=s[i]-'a';
            first[c]=min(first[c],i);
            last[c]=i;
        }
        vector<string>ans;
        int prevEnd=-1;
        for(int i=0;i<n;i++){
            int c=s[i]-'a';
            if(first[c]<i)continue;
            int end=last[c];
            bool valid=true;
            for(int j=i;j<end;j++){
                int d=s[j]-'a';
                if(first[d]<i){
                    valid=false;
                    break;
                }
                end=max(end,last[d]);
            }
            if(!valid)continue;
            string sub=s.substr(i,end-i+1);
            if(prevEnd>i)ans.back()=sub;
            else ans.push_back(sub);
            prevEnd=end;
        }
        return ans;
    }
};