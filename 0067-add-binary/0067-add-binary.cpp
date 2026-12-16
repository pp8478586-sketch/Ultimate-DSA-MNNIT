class Solution {
public:
    string addBinary(string a, string b) {
        int n1=a.size();
        int n2=b.size();
        int i=n1-1;
        int j=n2-1;
        int carry=0;
        string ans;
        while(i>=0&&j>=0){
            int digit1=a[i]-'0';
            int digit2=b[j]-'0';
            int sum=digit1+digit2+carry;
            int newDigit=sum%2;
            carry=sum/2;
            ans=char(newDigit+'0')+ans;
            i--;
            j--;
        }
        while(i>=0){
            int digit1=a[i]-'0';
            int sum=digit1+carry;
            int newDigit=sum%2;
            carry=sum/2;
            ans=char(newDigit+'0')+ans;
            i--;

        }
        while(j>=0){
            int digit2=b[j]-'0';
            int sum=digit2+carry;
            int newDigit=sum%2;
            carry=sum/2;
            ans=char(newDigit+'0')+ans;
            j--;
        }
        if(carry!=0){
            ans=char(carry+'0')+ans;
        }
        return ans;
        
    }
};