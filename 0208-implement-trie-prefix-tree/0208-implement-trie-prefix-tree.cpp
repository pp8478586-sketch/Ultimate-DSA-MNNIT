class Trie {
    struct TrieNode{
        TrieNode*child[26]={};
        string word;
    };
public:
    TrieNode*root;
    Trie() {
        root=new TrieNode();
    }
    
    void insert(string word) {
        TrieNode*node=root;
        for(char c:word){
            if(!node->child[c-'a'])node->child[c-'a']=new TrieNode();
            node=node->child[c-'a'];
        }
        node->word=word;
    }
    
    bool search(string word) {
        TrieNode*node=root;
        for(char c:word){
            if(!node->child[c-'a'])return false;
            node=node->child[c-'a'];
        }
        return !node->word.empty();
    }
    
    bool startsWith(string prefix) {
        TrieNode*node=root;
        for(char c:prefix){
            if(!node->child[c-'a'])return false;
            node=node->child[c-'a'];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */