class Solution {
    string helper(vector<string>&words,int maxWidth,int i,int j,string &temp,int len){
        temp="";
        int totalSpaces=maxWidth-len;
        int noOfWords=i-j;
        int gaps=noOfWords-1;
        if(gaps==0){
            temp+=words[j];
            temp+=string(totalSpaces,' ');
            return temp;
        }
        int noOfSpace=totalSpaces/gaps;
        int count=totalSpaces%gaps;
        for(int k=j;k<i;k++){
            temp+=words[k];
            if(k<i-1){
                for(int s=0;s<noOfSpace;s++){
                    temp+=' ';
                }
                if(count!=0){
                    temp+=' ';
                    count--;
                }
            }
            
        }
        return temp;
    }
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        int n=words.size();
        vector<string>ans;
        string temp="";
        int len=0;
        int j=0;
        for(int i=0;i<n;i++){
            if(temp==""){
                temp+=words[i];
                len+=words[i].size();
                j=i;
            }
            else if(len+i-j+words[i].size()>maxWidth){
               ans.push_back(helper(words,maxWidth,i,j,temp,len));
               temp=words[i]; 
               len=words[i].size();
               j=i;
            }
            else{
                len+=words[i].size();
            }
        }
        temp="";
        for(int k=j;k<n;k++){
            temp+=words[k];
            if(k<n-1)temp+=' ';
        }
        temp+=string(maxWidth-temp.size(),' ');
        ans.push_back(temp);
        return ans;
    }
};