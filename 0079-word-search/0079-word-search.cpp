class Solution {
public:
    bool helper(vector<vector<char>>& board,int r,int c,string& word,int idx){
        if(idx == word.size()) return true;
        int m = board.size();
        int n = board[0].size();
        if(r<0 || r>=m ||c<0 || c>=n)return false;

        if(board[r][c] != word[idx]) return false;
        char temp = board[r][c];   // 1. Save the original character before overwriting
        board[r][c] = '#';         // 2. Mark the cell visited for this path

        bool found = helper(board, r + 1, c, word, idx + 1) ||
             helper(board, r - 1, c, word, idx + 1) ||
             helper(board, r, c + 1, word, idx + 1) ||
             helper(board, r, c - 1, word, idx + 1); // 3. Explore all 4 directions

        board[r][c] = temp;        // 4. Restore the character so other paths can use it
        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(board[i][j] == word[0]){
                    if(helper(board,i,j,word,0))return true;
                }
            }
        }
        return false;
    }
};