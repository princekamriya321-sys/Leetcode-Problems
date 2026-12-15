class Solution {
public:
int n,m;
vector<vector<int>>ans;
vector<vector<int>> dir = {{-1,0},{1,0},{0,-1},{0,1}};
void solve(vector<vector<int>>& land, vector<vector<bool>>& vis,
               int i, int j, int &a, int &b, int &c, int &d) {
if(i>=n || i<0 || j>=m || j<0 ||vis[i][j] == true|| land[i][j] == 0) return;
vis[i][j] = true;
a = min(a,i);
b = min(b,j);
c = max(c,i);
d = max(d,j);
solve(land,vis,i+1,j,a,b,c,d);
solve(land,vis,i-1,j,a,b,c,d);
solve(land,vis,i,j+1,a,b,c,d);
solve(land,vis,i,j-1,a,b,c,d);
}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n = land.size();
        m = land[0].size();
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        for(int i =0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(land[i][j] == 1 && vis[i][j] == false){
                    int a = i, b = j;
                    int c = i, d = j;
                    solve(land, vis, i, j, a, b, c, d);
                    ans.push_back({a, b, c, d});
                }
            }
        }
      return ans;
    }
};