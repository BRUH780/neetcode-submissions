class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        map<char, int> row_count;
        map<char, int> column_count;
        
        // rows and cols logic
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                char row = board[i][j];
                char column = board[j][i];
                if (row != '.') {
                    row_count[row]++;
                    if (row_count[row] > 1) {
                        return false;
                    }
                }
                if (column != '.') {
                    column_count[column]++;
                    if (column_count[column] > 1) {
                        return false;
                    }
                }
            }
            row_count.clear();
            column_count.clear();
        }

        // 3x3 grid logic
        map<char, int> map_count;

        int row_num = 0;
        int col_num = 0;

        for (int i = 0; i < 9; i++) {
            if (i % 3 != 0) {
                col_num = (i % 3) * 3;
            }
            else {
                row_num = (i / 3) * 3;
                col_num = 0; 
            }

            for (int j = row_num; j < row_num+3; j++) {
                for (int k = col_num; k < col_num+3; k++) {
                    char row = board[j][k];
                    if (row != '.') {
                        map_count[row]++;
                        if (map_count[row] > 1) {
                            return false;
                        }
                    }
                }  
            }
            map_count.clear();
        }

        return true;
        
    }
};
