class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int>on;
        for(int b:bulbs){
            if(!on.erase(b))on.insert(b);
        }
        vector<int>ans(on.begin(),on.end());
        sort(ans.begin(),ans.end());
        return ans;
    }
};