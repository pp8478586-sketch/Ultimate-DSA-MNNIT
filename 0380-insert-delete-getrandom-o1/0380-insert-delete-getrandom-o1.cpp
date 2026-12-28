class RandomizedSet {
public:
    unordered_map<int,int>pos;
    vector<int>v;
    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        if(pos.count(val))return false;
        pos[val]=v.size();
        v.push_back(val);
        return true;
    }
    
    bool remove(int val) {
        if(pos.count(val)){
            int i=pos[val],last=v.back();
            v[i]=last;
            pos[last]=i;
            v.pop_back();
            pos.erase(val);
            return true;
        }
        return false;
    }
    
    int getRandom() {
        return v[rand()%v.size()];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */