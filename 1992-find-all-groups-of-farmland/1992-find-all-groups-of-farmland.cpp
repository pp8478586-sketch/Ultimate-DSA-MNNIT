class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        int n=land.size();
        int m=land[0].size();
        stack<pair<int,int>>st;
        vector<vector<int>>visited(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1&&visited[i][j]==0){
                    st.push({i,j});
                    vector<int>temp;
                    temp.push_back(i);
                    temp.push_back(j);
                    int brow=i;
                    int bcol=j;
                    int delr[]={0,1};
                    int delc[]={1,0};
                    while(!st.empty()){
                        auto curr=st.top();
                        st.pop();
                        int row=curr.first;
                        int col=curr.second;
                        for(int i=0;i<2;i++){
                            int newRow=row+delr[i];
                            int newCol=col+delc[i];
                            if(newRow<n&&newCol<m&&land[newRow][newCol]==1&&visited[newRow][newCol]==0){
                                st.push({newRow,newCol});
                                visited[newRow][newCol]=1;
                                if(newRow>brow){
                                    brow=newRow;
                                    bcol=newCol;
                                }
                                else if(newCol>bcol){
                                    bcol=newCol;
                                }
                            }
                            
                        }
                    }
                    temp.push_back(brow);
                    temp.push_back(bcol);
                    ans.push_back(temp);
                }
            }
        }
        return ans;
    }
};