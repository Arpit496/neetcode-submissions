class Solution {
public:
    bool isValid(int i,int j,vector<vector<char>>& board)
    {
        //rowcheck if the same element is in the row
        for(int col=0;col<9;col++)
        {
            if(col!=j && board[i][j]==board[i][col]) return false;
        }
        //column check
        for(int row=0;row<9;row++)
        {
            if(row!=i && board[i][j]==board[row][j]) return false;
        }
        //check inside 3x3 box
        int nrow=i/3 *3;
        int ncol=j/3*3;
        for(int startrow=nrow;startrow<nrow+3;startrow++)
        {
            for(int startcol=ncol;startcol<ncol+3;startcol++)
            {
                if((startrow!=i || startcol!=j) && board[i][j]==board[startrow][startcol]) return false;
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++)
        {
            for(int j=0;j<9;j++)
            {
                if(board[i][j]=='.') continue;
                if(!isValid(i,j,board)) return false;
            }
        }
        return true;
        
    }
};
