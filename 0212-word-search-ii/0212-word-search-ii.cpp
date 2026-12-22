class Solution {
    struct TrieNode{
        TrieNode*child[26]={};
        string word;
    };
    void insert(TrieNode*root,const string&word){
        TrieNode*node=root;
        for(char c:word){
            if(!node->child[c-'a'])node->child[c-'a']=new TrieNode();
            node=node->child[c-'a'];
        }
        node->word=word;
    }
    
    void wordMaker(vector<vector<char>>&board,TrieNode*node,int row,int col,int n,int m,vector<vector<bool>>&visited,vector<string>&ans){
        TrieNode*next=node->child[board[row][col]-'a'];
        if(!next)return;
        if(!next->word.empty()){
            ans.push_back(next->word);
            next->word="";
        }
        
    
        visited[row][col]=true;
        int delr[]={-1,0,1,0};
        int delc[]={0,1,0,-1};
                for(int i=0;i<4;i++){
                    int newRow=row+delr[i];
                    int newCol=col+delc[i];
                    if(newRow>=0&&newRow<n&&newCol>=0&&newCol<m&&!visited[newRow][newCol]){
                        wordMaker(board,next,newRow,newCol,n,m,visited,ans);
                    }
                }
        visited[row][col]=false;
        

    }
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode* root = new TrieNode();
        for (const string& word : words) insert(root, word);
        vector<string>ans;
        int n=board.size();
        int m=board[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));

        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                wordMaker(board, root, i, j, n, m, visited, ans);
       
        return ans;
        
    }
};