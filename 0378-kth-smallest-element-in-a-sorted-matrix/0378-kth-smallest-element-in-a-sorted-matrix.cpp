class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n=matrix.size();
        using t=tuple<int,int,int>;
        priority_queue<t,vector<t>,greater<t>>pq;
       
        for(int i=0;i<n;i++){
            pq.push({matrix[i][0],i,0});
        }
        while(--k>0){
            auto [el,r,c]=pq.top();
            pq.pop();
            if(c+1<n)pq.push({matrix[r][c+1],r,c+1});
        }
        return get<0>(pq.top());
    }
};