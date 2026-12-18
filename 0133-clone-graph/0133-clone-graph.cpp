/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(node==NULL)return NULL;
        unordered_map<int ,Node*>mp;
        queue<Node*>q;
        q.push(node);
        Node*newRoot=new Node(node->val);
        mp[node->val]=newRoot;
        while(!q.empty()){
            Node*curr=q.front();
            q.pop();
            Node*newNode=mp[curr->val];
            vector<Node*>&adj=curr->neighbors;
            for(int i=0;i<adj.size();i++){
                if(mp.find(adj[i]->val)==mp.end()){
                    Node*nb=new Node(adj[i]->val);
                    q.push(adj[i]);
                    mp[adj[i]->val]=nb;
                }
                newNode->neighbors.push_back(mp[adj[i]->val]);
            }
            
        }
        return newRoot;

        
    }
};