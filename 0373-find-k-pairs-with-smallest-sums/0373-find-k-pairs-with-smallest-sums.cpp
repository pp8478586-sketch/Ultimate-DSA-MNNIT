class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int i=0;
        int j=0;
        vector<vector<int>>ans;
        int n1=nums1.size();
        int n2=nums2.size();
        using t=tuple<int,int,int>;
        priority_queue<t,vector<t>,greater<t>>pq;
        for(int i=0;i<n1;i++){
            pq.push({nums1[i]+nums2[0],i,0});
        }
        while(k-- >0&&!pq.empty()){
            auto [sum,i,j]=pq.top();
            pq.pop();
            ans.push_back({nums1[i],nums2[j]});
            if(j+1<n2){
                pq.push({nums1[i]+nums2[j+1],i,j+1});
            }

        }
        return ans;
        
        
    }
};