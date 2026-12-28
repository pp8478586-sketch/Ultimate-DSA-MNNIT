class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>d(n+1,0);
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v>0){
                d[max(0,i-v)]++;
                d[min(n-1,v+i)+1]--;
            }
        }
        int dark=0;
        int cover=0;
        int ans=0;
        for(int i=0;i<n;i++){
            cover+=d[i];
            if(cover==0){
                dark++;
            }
            else{
                ans+=(dark+2)/3;
                dark=0;
            }
        }
        ans+=(dark+2)/3;
        return ans;
    }
};