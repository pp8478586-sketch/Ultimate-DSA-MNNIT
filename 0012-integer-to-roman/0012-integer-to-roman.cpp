class Solution {
public:
    string intToRoman(int num) {
        string ans;
        int k=1;
        int count=1;
        unordered_map<int,char>mp;
        mp[1]='I';
        mp[5]='V';
        mp[10]='X';
        mp[50]='L';
        mp[100]='C';
        mp[500]='D';
        mp[1000]='M';
        while(num!=0){
            int digit=num%10;
            num=num/10;
            int val=digit*count;
            string temp;
            if(10-digit==1||5-digit==1){
                int n=(digit+1)*count;
                temp+=mp[count];
                temp+=mp[n];
            }
            else{
                if(digit>=5){
                    int n=5*count;
                    int diff=digit-5;
                    temp+=mp[n];
                    for(int i=0;i<diff;i++){
                        temp+=mp[count];
                    }
                }
                else{
                    int diff=digit;
                    for(int i=0;i<diff;i++){
                        temp+=mp[count];
                    }
                }
            }
            ans=temp+ans;
            count=count*10;

        }
        return ans;
        
    }
};