class LRUCache {
public:
struct Node {
        int key, val;
        Node *prev, *next;
        Node(int k, int v) : key(k), val(v), prev(NULL), next(NULL) {}
    };
    int n;
    unordered_map<int,Node*>mp;
    Node*tail=NULL;
    Node*head=NULL;
    
    LRUCache(int capacity) {
        n=capacity;
        head = new Node(0, 0);          // dummy nodes
        tail = new Node(0, 0);
        head->next = tail;
        tail->prev = head;
    }
     void removeNode(Node*node){
        node->prev->next=node->next;
        node->next->prev=node->prev;
    }
    void addNode(Node*node){
        node->next=head->next;
        node->prev=head;
        head->next->prev=node;
        head->next=node;
    }
    int get(int key) {
        if(mp.find(key)==mp.end())return -1;
        Node*node=mp[key];
        removeNode(node);
        addNode(node);
        return node->val;
    }
   
    
    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {        // key exists: update and move to front
            Node* node = mp[key];
            node->val = value;
            removeNode(node);
            addNode(node);
            return;
        }
        if ((int)mp.size() == n) {             // full: evict least recently used
            Node* lru = tail->prev;
            removeNode(lru);
            mp.erase(lru->key);
            delete lru;
        }
        Node* node = new Node(key, value);
        addNode(node);
        mp[key] = node;
    };
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */