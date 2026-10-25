class Solution {
    int rows;
    int columns;
    bool check(vector<vector<int>> &grid, int row, int col){
        if(row < 0 || row >= rows || col < 0 || col >= columns) return false; //bound check
        if(grid[row][col] == 1) return true;
        grid[row][col] = 1; // set visited to prevet infinite calls
        bool left_check = check(grid, row, col - 1);
        bool up_check = check(grid, row - 1, col);
        bool right_check = check(grid, row, col + 1);
        bool down_check = check(grid, row + 1, col);
        
        return left_check && up_check && right_check && down_check; //iland found
    }
public:
    int closedIsland(vector<vector<int>>& grid) {
        rows = grid.size();
        columns = grid[0].size();
        int ans = 0;
        for(int row = 0; row < rows; row++){
            for(int col = 0; col < columns; col++){
                if(grid[row][col] == 0){
                    if(check(grid, row, col)) ans++;
                }
            }
        }
        return ans;
    }
};