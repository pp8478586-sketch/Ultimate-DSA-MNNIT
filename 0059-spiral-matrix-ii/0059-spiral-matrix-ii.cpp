class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>>ans(n,vector<int>(n,0));
        int val=1;
        int top=0;
        int left=0;
        while(top<(n)/2&&left<(n)/2){
            for(int j=left;j<n-left;j++){
                ans[top][j]=val;
                val++;
            }
            for(int i=top+1;i<n-top;i++){
                ans[i][n-left-1]=val;
                val++;
            }
            for(int j=n-left-2;j>=left;j--){
                ans[n-top-1][j]=val;
                val++;
            }
            for(int i=n-top-2;i>top;i--){
                ans[i][left]=val;
                val++;
            }
            top++;
            left++;
        }
        if(n%2==1){
            ans[n/2][n/2]=val;
        }
        return ans;
    }
};