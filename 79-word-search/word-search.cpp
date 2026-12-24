class Solution {
public:
    int m;
    int n;
    int w;
    

    bool DFS(vector<vector<char>>& board, string word, int i, int j, int k, char temp) {
        // base case
        if (k == w ) {
            return true;
        }
        if (i<0 || i>=m || j<0 || j>=n || board[i][j]=='$' || board[i][j] != word[k]) {
            return false;
        }


        temp= board[i][j];
        board[i][j]='$';
        int dir[4][2]={{0,1},{1,0},{-1,0},{0,-1}};

        for (auto &[dr ,dc]:dir){
            int row= i+dr;
            int col= j+dc;
            if (DFS(board,word, row, col, k+1,temp)){
                return true;
            }
        }
        board[i][j]= temp;
    
    return false;


    }
    bool exist(vector<vector<char>>& board, string word) {
        m = board.size();
        n = board[0].size();
        w = word.size();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] != word[0])
                    continue;

                    char temp;

                if (DFS(board, word, i,j ,0,temp)){
                    return true;
                }
            }
        }

        return false;
    }
};