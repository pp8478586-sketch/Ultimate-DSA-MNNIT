class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n=points.size();
        int ans=1;
        for(int i=0;i<n;i++){
            unordered_map<double,int>lines;
            int x1=points[i][0];
            int y1=points[i][1];
            for(int j=i+1;j<n;j++){
                int x2=points[j][0];
                int y2=points[j][1];
                double m=(x2!=x1)?(double)(y2-y1)/(x2-x1):20001;
                lines[m]++;
                ans=max(ans,lines[m]+1);
            }

                
        }
        return ans;
        
    }
};