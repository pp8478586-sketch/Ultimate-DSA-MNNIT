class Solution {
public:
    string getHint(string secret, string guess) {
        int n=secret.size();
        int bulls=0;
        int cows=0;
        int count[10]={};
        for(int i=0;i<n;i++){
            if(secret[i]==guess[i]){
                bulls++;
            }
            else{
                int s=secret[i]-'0';
                int g=guess[i]-'0';
                if(count[s]<0)cows++; // guess has earlier s
                if(count[g]>0)cows++; // secret has earlier g;
                count[s]++;
                count[g]--;
            }
        }
        return to_string(bulls)+"A"+to_string(cows)+"B";
    }
};