class NumArray {
    int n;
    vector<int>t;
    void build(vector<int>&a,int node ,int l,int r){
        if(l==r){t[node]=a[l];return ;}
        int mid=(l+r)/2;
        build(a,2*node,l,mid);
        build(a,2*node+1,mid+1,r);
        t[node]=t[2*node]+t[2*node+1];
    }
    void updateValue(int node,int l,int r,int i,int val){
        if(l==r){t[node]=val;return ;}
        int mid=(l+r)/2;
        if(i<=mid)updateValue(2*node,l,mid,i,val);
        else updateValue(2*node+1,mid+1,r,i,val);
        t[node]=t[2*node]+t[2*node+1];
    }
    int query(int node,int l, int r,int ql,int qr){
        if(qr<l||ql>r)return 0;
        if(ql<=l&&r<=qr)return t[node];
        int mid=(l+r)/2;
        return query(2*node,l,mid,ql,qr)+query(2*node+1,mid+1,r,ql,qr);
    }
public:
    NumArray(vector<int>& nums) {
        n=nums.size();
        t.assign(4*n,0);
        build(nums,1,0,n-1);
    }
    void update(int index, int val) {
        updateValue(1,0,n-1,index,val);
    }
    
    int sumRange(int left, int right) {
        return query(1,0,n-1,left,right);
    }   
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */