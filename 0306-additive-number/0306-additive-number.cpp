class Solution {
    string add(string &a,string &b){
        int carry=0;
        int i=a.size()-1;
        int j=b.size()-1;
        string res;
        while(i>=0||j>=0||carry){
            int sum=carry;
            if(i>=0)sum+=a[i--]-'0';
            if(j>=0)sum+=b[j--]-'0';
            res+=char(sum%10+'0');
            carry=sum/10;
        }
        reverse(res.begin(),res.end());
        return res;
    }
    bool check(string a,string b,int pos,string &num){
        while(pos<num.size()){
            string c=add(a,b);
            string newString=num.substr(pos,c.size());
            if(newString!=c)return false;
            pos+=c.size();
            a=b;
            b=c;
        }
        return true;
    }
public:
    bool isAdditiveNumber(string num) {
        int n=num.size();
        for(int i=1;i<=n/2;i++){
            if(num[0]=='0'&&i>1)break;
            for(int j=1;max(i,j)<=n-i-j;j++){
                if(num[i]=='0'&&j>1)break;
                if(check(num.substr(0,i),num.substr(i,j),i+j,num))return true;
            }
        }
        return false;
    }
};