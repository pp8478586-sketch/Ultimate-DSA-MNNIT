class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        priority_queue<int,vector<int>,greater<int>>pq;
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
        }
        for(int i=0;i<26;i++){
            if(freq[i]!=0){
                pq.push({freq[i]});
            }
        }
        int ans=0;
        while(pq.size()>k){
            ans+=pq.top();
            pq.pop();
        }
        return ans;
    }
};