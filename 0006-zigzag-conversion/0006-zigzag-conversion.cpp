class Solution {
public:
    string convert(string s, int numRows) {
        int n=s.size();
        if(numRows==1)return s;
        string ans;
        int total=2*numRows-2;
        for(int i=0;i<numRows;i++){
            int j=i;
            int firstDifference=(numRows-i)*2-2;
            int secondDifference=total-firstDifference;
            int k=i+firstDifference;
            while(j<n){
                ans.push_back(s[j]);
                if(firstDifference!=0&&secondDifference!=0&&k<n){
                    ans.push_back(s[k]);
                }
                j=j+total;
                k=j+firstDifference;
            }
        }
        return ans;
        
    }
};