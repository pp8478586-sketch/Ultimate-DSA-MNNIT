class Solution {
    set<pair<int,int>>visited;
    bool helper(int a,int b,int x,int y,int target){
        if(a+b==target)return true;
        if(visited.count({a,b}))return false;
        visited.insert({a,b});
        int ab=min(a,y-b);
        int ba=min(b,x-a);
        return (helper(x,b,x,y,target)||                    // fill completely x
                helper(a,y,x,y,target)||                    // fill completely y
                helper(0,b,x,y,target)||      //empty x
                helper(a,0,x,y,target)||        // empty y
                helper(a-ab,b+ab,x,y,target)||   // pour from a to b
                helper(a+ba,b-ba,x,y,target));   //purt from b to a
    }
public:
    bool canMeasureWater(int x, int y, int target) {
        return helper(0,0,x,y,target);
    }
};