class DisjointSet{
public:
    int findUparent(int u,vector<int>&parent){
        if(u==parent[u])return u;
        return parent[u]=findUparent(parent[u],parent);
    }

    vector<int>parent;
    vector<int>size;
    DisjointSet(int n){
        parent.resize(n);
        size.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
            size[i]=1;
        }
    }
    void unionBySize(int u,int v){
        int u_parent=findUparent(u,parent);
        int v_parent=findUparent(v,parent);
        if(u_parent==v_parent)return;
        if(size[u_parent]<size[v_parent]){
            parent[u_parent]=v_parent;
            size[v_parent]=size[v_parent]+size[u_parent];
        }
        else {
            parent[v_parent]=u_parent;
            size[u_parent]=size[v_parent]+size[u_parent];
        }

    }
    

};
class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=n*n;
        DisjointSet ds(m);
        int delRow[]={-1,0};
        int delCol[]={0,-1};
        bool found=false;
        int ans=INT_MIN;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    found=true;
                }
                if(grid[i][j]==1){
                    for(int k=0;k<2;k++){
                        int newRow=i+delRow[k];
                        int newCol=j+delCol[k];
                        if(newRow<n&&newCol<n&&newRow>=0&&newCol>=0&&
                        grid[newRow][newCol]==1){
                            ds.unionBySize(i*n+j,newRow*n+newCol);
                        }
                    }
                }
            }
        }
        if(found==false){
            return n*n;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int delRow[]={-1,0,1,0};
                int delCol[]={0,-1,0,1};
                set<int>st;
                if(grid[i][j]==0){
                    for(int k=0;k<4;k++){
                        int newRow=i+delRow[k];
                        int newCol=j+delCol[k];
                        if(newRow>=0&&newRow<n&&newCol>=0&&newCol<n&&grid[newRow][newCol]==1){
                            st.insert(ds.findUparent(newRow*n+newCol,ds.parent));
                        }
                    }
                    int totalsize=1;
                    for(auto it:st){
                    
                        totalsize+=ds.size[it];
                    }  
                    ans=max(ans,totalsize); 

                }

            }
        }
        return ans;
        
    }
};