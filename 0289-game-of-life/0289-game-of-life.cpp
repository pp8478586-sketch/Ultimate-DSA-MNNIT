class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        // 1 means = he is alive now 
        // 2 means= he was alive but now he is dead;
        // 3 means =he is reproduced;
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int row=i;
                int col=j;
                int countAlive=0;
                for(int k=-1;k<=1;k++){
                    for(int s=-1;s<=1;s++){
                        if(k==0&&s==0)continue;
                        int newRow=row+k;
                        int newCol=col+s;
                        if(newRow>=0&&newRow<n&&newCol>=0&&newCol<m&&(board[newRow][newCol]==1||board[newRow][newCol]==2))countAlive++;
                    }
                }
                if(countAlive<2&&board[i][j]==1)board[i][j]=2;
                else if(countAlive==3&&board[i][j]==0)board[i][j]=3;
                else if(countAlive>3&&board[i][j]==1)board[i][j]=2;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]==2)board[i][j]=0;
                else if(board[i][j]==3)board[i][j]=1;
            }
        }
    }
};