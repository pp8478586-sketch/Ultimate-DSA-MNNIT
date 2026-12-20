class Solution {
    static bool cmp(const string &a,const string &b){
        return a+b>b+a;
    }
public:
    string largestNumber(vector<int>& nums) {
        vector<string>s;
        for(int num:nums){
            s.push_back(to_string(num));
        }
        sort(s.begin(),s.end(),cmp);
        if(s[0]=="0") return "0"; 
        string ans="";
        for(int i=0;i<s.size();i++){
            ans+=s[i];
        }
        return ans;
    }
};