class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) {
        if(numerator==0)return "0";
        bool negative=(numerator<0)!=(denominator<0);
        long long a=llabs((long long)numerator);
        long long  b=llabs((long long)denominator);
        long long num=a/b;
        long long rem=(a%b);
        string numerical=to_string(num);
        if(rem==0)return (negative?"-":"")+numerical;
        string decimal="";
        unordered_map<long long ,int>seen;
        while(rem!=0){
            if(seen.count(rem)){
                decimal.insert(seen[rem],"(");
                decimal+=')';
                break;
            }
            seen[rem]=decimal.size();
            rem*=10;
            decimal+=to_string(rem/b);
            rem%=b;
        }
        return (negative?"-":"")+numerical+'.'+decimal;
    }
};