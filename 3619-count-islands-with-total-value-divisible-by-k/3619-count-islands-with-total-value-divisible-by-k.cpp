class Solution {
    int rows;
    int columns;
    long long check(vector<vector<int>> &grid, int row, int col){
        if(row < 0 || row >= rows || col < 0 || col >= columns || grid[row][col] == 0) return false;
        long long add = grid[row][col];
        grid[row][col] = 0;
        add += check(grid, row, col - 1);
        add += check(grid, row - 1, col);
        add += check(grid, row, col + 1);
        add += check(grid, row + 1, col);
        return add;
    }
public:
    int countIslands(vector<vector<int>>& grid, int k) {
        rows = grid.size();
        columns = grid[0].size();
        int ans = 0;
        for(int row = 0; row < rows; row++){
            for(int col = 0; col < columns; col++){
                if(grid[row][col] > 0){
                    if(!(check(grid, row, col) % k)) ans++;
                }
            }
        }
        return ans;
    }
};