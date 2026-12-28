class Solution {
    vector<string>ones={"","One","Two","Three","Four","Five","Six","Seven","Eight","Nine","Ten","Eleven","Twelve","Thirteen","Fourteen","Fifteen","Sixteen","Seventeen","Eighteen","Nineteen"};
    vector<string>tens={"","","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty","Ninety"};
    string helper(int n){
        if(n==0)return "";
        if(n<20)return " "+ones[n];
        if(n<100)return " "+tens[n/10]+helper(n%10);
        return " "+ones[n/100]+" "+"Hundred"+helper(n%100);
    }
public:
    string numberToWords(int num) {
        if(num==0)return "Zero";
        vector<pair<int,string>>units={{1000000000," Billion"},
                                        {1000000," Million"},
                                        {1000," Thousand"},
                                        {1,""}};
        string res;
        for(auto &[value,name]:units){
            if(num>=value){
                res+=helper(num/value)+name;
            }
            num=num%value;
        }
        return res.substr(1);
    }
};