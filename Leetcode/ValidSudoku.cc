#include <vector>
using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows[9] = {0};
        int cols[9] = {0};
        int boxes[9] = {0};

        for(int r = 0; r < 9; r++) {
            for(int c = 0; c < 9; c++) {
                if(board[r][c] == '.') continue;
                int num = board[r][c] - '1';
                int box = (r/3)*3+(c/3);
                if(rows[r]&(1<<num) || cols[c]&(1<<num) || boxes[box]&(1<<num)) return false;
                rows[r] |= (1<<num);
                cols[c] |= (1<<num);
                boxes[box] |= (1<<num);
            }
        }
        
        return true;
    }
};
