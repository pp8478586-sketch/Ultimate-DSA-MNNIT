class RandomizedCollection {
    unordered_map<int,unordered_set<int>>pos;
    vector<int>v;
public:
    RandomizedCollection() {
        
    }
    
    bool insert(int val) {
        bool isNew=!pos.count(val);
        int i=v.size();
        v.push_back(val);
        pos[val].insert(i);
        return isNew;
    }
    
    bool remove(int val) {
        if(!pos.count(val))return false;
        int i=*pos[val].begin();
        int last=v.back();
        pos[val].erase(i);
        int lastIndex=v.size()-1;
        if(i!=lastIndex){
            v[i]=last;
            pos[last].erase(lastIndex);
            pos[last].insert(i);
        }
        v.pop_back();
        if(pos[val].empty())pos.erase(val);
        return true;
    }
    
    int getRandom() {
        return v[rand()%v.size()];
    }
};

/**
 * Your RandomizedCollection object will be instantiated and called as such:
 * RandomizedCollection* obj = new RandomizedCollection();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */