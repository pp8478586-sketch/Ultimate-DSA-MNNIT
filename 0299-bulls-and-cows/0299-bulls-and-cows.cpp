class Solution {
public:
    string getHint(string secret, string guess) {
        int n=secret.size();
        int bulls=0;
        unordered_set<int>bullIndex;
        for(int i=0;i<n;i++){
            if(secret[i]==guess[i]){
                bulls++;
                bullIndex.insert(i);
            }
        }
        unordered_map<int,int>freq;
        for(int i=0;i<n;i++){
            if(!bullIndex.count(i))freq[guess[i]-'0']++;
        }
        int cows=0;
        for(int i=0;i<n;i++){
            if(!bullIndex.count(i)&&freq[secret[i]-'0']>0){
                cows++;
                freq[secret[i]-'0']--;
            }
        }
        return to_string(bulls)+"A"+to_string(cows)+"B";

    }
};