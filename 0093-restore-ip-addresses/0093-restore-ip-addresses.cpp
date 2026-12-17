class Solution {
    bool valid(string &p){
        if(p.size()>3)return false;
        if(p.size()>1&&p[0]=='0')return false;
        return stoi(p)<=255;
    }
public:
    vector<string> restoreIpAddresses(string s) {
        int n=s.size();
        vector<string>ans;
        if(n<4)return ans;
        for(int i=1;i<=3&&i<n;i++){
            
            for(int j=i+1;j<=i+3&&j<n;j++){
                
                for(int k=j+1;k<=j+3&&k<n;k++){
                    
                    string str1=s.substr(0,i);
                    string str2=s.substr(i,j-i);
                    string str3=s.substr(j,k-j);
                    string str4=s.substr(k,n-k);
                   
                    if(valid(str1)&&valid(str2)&&valid(str3)&&valid(str4)){
                        ans.push_back(str1+'.'+str2+'.'+str3+'.'+str4);
                    }
                    

                }
            }

            
        }
        return ans;
    }
};