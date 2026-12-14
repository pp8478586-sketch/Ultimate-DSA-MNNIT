class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<bool>>row(10,vector<bool>(10,false));
        vector<vector<bool>>col(10,vector<bool>(10,false));
        vector<vector<vector<bool>>>block(3,vector<vector<bool>>(3,vector<bool>(10,false)));
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                int val=0;
                if(board[i][j]=='.')continue;
                else val=board[i][j]-'0';
                int r=i/3;
                int c=j/3;
                if(row[i][val]==true)return false;
                if(col[j][val]==true)return false;
                if(block[r][c][val]==true)return false;
                row[i][val]=true;
                col[j][val]=true;
                block[r][c][val]=true;
            }
        }
        return true;
       
    }
};