class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, unordered_set<char>> rows;
        unordered_map<int, unordered_set<char>> cols;
        unordered_map<int, unordered_set<char>> boxs;

        for(int i = 0; i < board.size(); ++i) {
            for(int j = 0; j < board[0].size(); ++j) {
                char c = board[i][j];

                if(c == '.') {
                    continue;
                }

                //check rows first
                if(rows[i].find(c) != rows[i].end()) {
                    return false;
                }
                else {
                    rows[i].insert(c);
                }

                //check cols
                if(cols[j].find(c) != cols[j].end()) {
                    return false;
                } 
                else {
                    cols[j].insert(c);
                }

                //check box
                int box_idx = ((i / 3) * 3) + (j / 3);
                if(boxs[box_idx].find(c) != boxs[box_idx].end()) {
                    return false;
                }
                else {
                    boxs[box_idx].insert(c);
                }
            }
        }

        return true;
        
    }
};
