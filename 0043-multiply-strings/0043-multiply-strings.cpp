class Solution {
    string addTwoStrings(string num1,string num2){
        int n1=num1.size()-1;
        int n2=num2.size()-1;
        int carry=0;
        string ans;
        while(n1>=0&&n2>=0){
            int digit1=num1[n1]-'0';
            int digit2=num2[n2]-'0';
            int sum=digit1+digit2+carry;
            int newDigit=sum%10;
            carry=sum/10;
            ans=char(newDigit+'0')+ans;
            n1--;
            n2--;
        }
        while(n1>=0){
            int digit1=num1[n1]-'0';
            int sum=digit1+carry;
            int newDigit=sum%10;
            carry=sum/10;
            ans=char(newDigit+'0')+ans;
            n1--;
        }
        while(n2>=0){
            int digit2=num2[n2]-'0';
            int sum=digit2+carry;
            int newDigit=sum%10;
            carry=sum/10;
            ans=char(newDigit+'0')+ans;
            n2--;
        }
        if(carry!=0){
            ans=char(carry+'0')+ans;
        }
        return ans;
    }
    string multiplyDigit(string num1,int a){
        int n=num1.size();
        int carry=0;
        string ans;
        for(int i=n-1;i>=0;i--){
            int digit=num1[i]-'0';
            int newVal=digit*a+carry;
            int newDigit=newVal%10;
            carry=newVal/10;
            ans=char(newDigit+'0')+ans;
        }
        if(carry!=0){
            ans=char(carry+'0')+ans;
        }
        return ans;
    }
public:
    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0") return "0";
        int n1=num1.size();
        int n2=num2.size();
        string temp="0";
        string ans;
        for(int j=n2-1;j>=0;j--){
            int digit=num2[j]-'0';
            string mul=multiplyDigit(num1,digit);
            for(int i=0;i<n2-1-j;i++){
                mul+='0';
            }
            ans=addTwoStrings(temp,mul);
            temp=ans;
        }
        return ans;
        
        
    }
};