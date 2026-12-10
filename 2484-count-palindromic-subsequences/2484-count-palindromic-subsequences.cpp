class Solution {
public:
    int countPalindromes(string s) {
        int n=s.size();
        const int mod=1e9+7;
        vector<vector<long long>>left(10,vector<long long>(10,0));
        vector<vector<long long>>right(10,vector<long long>(10,0));
        vector<long long>leftFreq(10,0);
        vector<long long>rightFreq(10,0);

        // Step 1: Build all pair frequencies on the right 
        for(int i=n-1;i>=0;i--){
            int c=s[i]-'0';
            for(int d=0;d<10;d++){
                right[c][d]+=rightFreq[d];
            }
            rightFreq[c]++;
        }
        long long ans=0;
        for(int mid=0;mid<n;mid++){
            int c=s[mid]-'0';
            rightFreq[c]--;
            for(int d=0;d<10;d++){
                right[c][d]-=rightFreq[d];
            }
            for(int a=0;a<10;a++){
                for(int b=0;b<10;b++){
                    ans=(ans+left[a][b]*right[b][a])%mod;
                }
            }
            for(int d=0;d<10;d++){
                left[d][c]+=leftFreq[d];
            }
            leftFreq[c]++;
        }
        return ans;
    }
};