class WordDictionary {
    struct TrieNode{
        TrieNode*child[26]={};
        string word;
    };
public:
    TrieNode*root;
    WordDictionary() {
        root =new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode*node=root;
        for(char c:word){
            if(!node->child[c-'a']) node->child[c-'a']=new TrieNode();
            node=node->child[c-'a'];
        }
        node->word=word;
    }
    bool check(string &word,TrieNode*node,int i){
        if(i==word.size())return !node->word.empty();
      
        
        if(word[i]=='.'){
            for(int j=0;j<26;j++){
                if(node->child[j]&& check(word,node->child[j],i+1))return true;
            }
            return false;
        }
        TrieNode*next=node->child[word[i]-'a'];
        return next&&check(word,next,i+1);
        
    }
    
    bool search(string word) {
       return check(word,root,0);

        
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */