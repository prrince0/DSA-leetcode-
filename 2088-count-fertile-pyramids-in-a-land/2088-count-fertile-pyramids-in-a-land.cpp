class Solution {
public:
    int countingReverse(vector<vector<int>>grid){
        int row = grid.size();
        int col = grid[0].size();
        int ans = 0;
     
        for(int i=1;i<row;i++){
            for(int j=1;j<col-1;j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j] = min(grid[i-1][j-1],grid[i-1][j+1])+1;
                    ans += grid[i][j]-1;
                }
            }
           
        }
         return ans;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int ans = countingReverse(grid);
         reverse(begin(grid),end(grid));
         ans += countingReverse(grid);
         return ans;
    }
};