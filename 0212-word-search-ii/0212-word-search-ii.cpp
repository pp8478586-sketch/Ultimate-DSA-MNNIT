class Solution {
    struct TrieNode{
        TrieNode*child[26]={};
        string word;
        int count;
    };
    void insert(TrieNode*root,string word){
        TrieNode*node=root;
        for(char c:word){
            if(!node->child[c-'a']){
                node->child[c-'a']=new TrieNode();
                node->count++;
            }
            node=node->child[c-'a'];
            
        }
        node->word=word;
    }
    void dfs(vector<string>&ans,vector<vector<char>>&board,int r,int c,TrieNode*parent){
        char ch=board[r][c];
        if(ch=='#')return ;
        if(!parent->child[ch-'a'])return ;
        board[r][c]='#';
        TrieNode*node=parent->child[ch-'a'];
        if(!node->word.empty())ans.push_back(node->word);
        node->word.clear();
        if(node->count>0){
            if(r-1>=0)dfs(ans,board,r-1,c,node);
            if(r+1<board.size())dfs(ans,board,r+1,c,node);
            if(c-1>=0)dfs(ans,board,r,c-1,node);
            if(c+1<board[0].size())dfs(ans,board,r,c+1,node);
        }
        if(node->count==0&&node->word.empty()){
            parent->child[ch-'a']=NULL;
            parent->count--;
            delete node;
        }
        board[r][c]=ch;

    }
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        vector<string>ans;
        TrieNode*root=new TrieNode();
        for(string &word:words){
            insert(root,word);
        }
        for(int i=0;i<board.size()&&root->count>0;i++){
            for(int j=0;j<board[0].size()&&root->count>0;j++){
                dfs(ans,board,i,j,root);
            }
        }
        return ans;
    }
};