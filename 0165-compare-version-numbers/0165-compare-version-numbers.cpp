class Solution {
    int versionNumber(string version,int &i){
        int j=i;
        int n=version.size();
        if(i>=n)return 0;
        while(j<n&&version[j]!='.')j++;
        int val=stoi(version.substr(i,j-i));
        i=j+1;
        return val;
    }
public:
    int compareVersion(string version1, string version2) {
        int i=0;
        int j=0;  
        while(i<int(version1.size())||j<int(version2.size())){
            int version1Val=versionNumber(version1,i);
            int version2Val=versionNumber(version2,j);
            if(version1Val<version2Val)return -1;
            else if(version1Val>version2Val)return 1;
        }
        return 0;

    }
};