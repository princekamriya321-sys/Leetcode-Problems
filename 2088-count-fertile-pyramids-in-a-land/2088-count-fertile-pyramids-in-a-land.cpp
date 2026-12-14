class Solution {
public:
int countInverted(vector<vector<int>> grid){
    int ans = 0;
    int r = grid.size();
    int c = grid[0].size();
    for(int i =1; i<r; i++){
        for(int j = 1; j<c-1; j++){
          if(grid[i][j] && grid[i-1][j]){
            grid[i][j] = min(grid[i-1][j-1],grid[i-1][j+1])+1;
            ans += grid[i][j] - 1;
          }
        }
    }
    return ans;
}
    int countPyramids(vector<vector<int>>& grid) {
        int ans = countInverted(grid);
        reverse(grid.begin(),grid.end());
        ans += countInverted(grid);
        return ans;
    }
};