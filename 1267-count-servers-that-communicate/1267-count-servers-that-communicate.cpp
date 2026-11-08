class Solution {
    int columns;
    int rows;
public:
    int countServers(vector<vector<int>>& grid) {
        columns = grid[0].size();
        rows = grid.size();
        vector<int> rowCount(rows, 0);
        vector<int> columnCount(columns, 0);
        int servers = 0;
        for(int row = 0; row < rows; row++){
            for(int column = 0; column < columns; column++){
                if(grid[row][column] == 1){
                    rowCount[row]++;
                    columnCount[column]++;
                }
            }
        }
        for(int row = 0; row < rows; row++){
            for(int col = 0; col < columns; col++){
                if(grid[row][col] == 1 && (rowCount[row] > 1 || columnCount[col] > 1)){
                    servers++;
                }
            }
        }
        return servers;
    }
};