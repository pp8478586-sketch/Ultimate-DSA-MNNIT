class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        int n=buildings.size();
        vector<vector<int>>ans;
        vector<pair<int,int>>events;
        for(auto b:buildings){
            events.push_back({b[0],-b[2]});
            events.push_back({b[1],b[2]});
        }
        sort(events.begin(),events.end());
        multiset<int>heights={0};
        int prevMax=0;
        for(const auto&[x,h]:events){
            if(h<0){
                heights.insert(-h);
            }
            else{
                heights.erase(heights.find(h));
            }
            int currMax=*heights.rbegin();
            if(currMax!=prevMax){
                ans.push_back({x,currMax});
                prevMax=currMax;
            }
        }
        return ans;
    }
};