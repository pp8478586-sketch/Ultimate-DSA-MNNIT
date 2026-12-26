class Solution {
    
    
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if(n==1)return {0};
        vector<vector<int>>adj(n);
        vector<int>degree(n,0);
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
            degree[edges[i][0]]++;
            degree[edges[i][1]]++;
        }
        vector<int>leaves;
        for(int i=0;i<n;i++){
            if(degree[i]==1)leaves.push_back(i);
        }
        int remaining =n;
        while(remaining>2){
            remaining-=leaves.size();
            vector<int>next;
            for(int leaf:leaves){
                for(int nb:adj[leaf]){
                    if(--degree[nb]==1)next.push_back(nb);
                }
            }
            leaves=next;
        }
        return leaves;
    }
};