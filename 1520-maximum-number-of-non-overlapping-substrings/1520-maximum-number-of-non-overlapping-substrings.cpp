class Solution {
public:
    vector<string> maxNumOfSubstrings(string s) {
        int n=s.size();
        vector<int>first(26,n);
        vector<int>last(26,-1);
        // step 1: first and last position of each letter 
        for(int i=0;i<n;i++){
            int c=s[i]-'a';
            first[c]=min(first[c],i);
            last[c]=i;
        }
        int prevEnd=-1;
        vector<string>ans;
        for(int i=0;i<n;i++){
            int c=s[i]-'a';
            if(i!=first[c])continue;
            int end=last[c];
            bool valid=true;
            for(int k=i;k<=end;k++){
                int d=s[k]-'a';
                if(first[d]<i){
                    valid=false;
                    break;
                }
                end=max(end,last[d]);
            }
            if(!valid)continue;
            string sub=s.substr(i,end-i+1);
            if(i<=prevEnd)ans.back()=sub;
            else ans.push_back(sub);
            prevEnd=end;
        }
        return ans;
    }
};