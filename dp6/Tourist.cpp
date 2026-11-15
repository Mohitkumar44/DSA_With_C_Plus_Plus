#include <bits/stdc++.h>
using namespace std;
int dp[105][105][105];
int r, c;
int f(vector<vector<char>>& grid, int i, int j, int x, int y) {
    if(i >= r || j >= c || x >= r || y >= c) return 0;
    if(grid[i][j] == '#' || grid[x][y] == '#') return 0;
    if(i == r-1 && j == c-1) return grid[i][j] == '*';
    if(dp[i][j][x] != -1) return dp[i][j][x];

    int ans = 0;
    if(grid[i][j] == '*') ans++;
    if(grid[x][y] == '*') ans++;
    if(i == x && j == y && grid[i][j] == '*') ans--;

    int res = -1e9;
    res = max(res, f(grid, i+1, j, x+1, y));
    res = max(res, f(grid, i+1, j, x, y+1));
    res = max(res, f(grid, i, j+1, x+1, y));
    res = max(res, f(grid, i, j+1, x, y+1));

    return dp[i][j][x] = ans + res;
}
int tourist(vector<vector<char>>& grid) {
    memset(dp, -1, sizeof(dp));
    return f(grid, 0, 0, 0, 0);
}
int main() {
    int n;
    cin>>n;
    for(int k = 0; k < n; k++) {
        cin>>c>>r;
        vector<vector<char>> grid(r, vector<char> (c, 'a'));
        for(int i = 0; i < r; i++) {
            for(int j = 0; j < c; j++) {
                cin>>grid[i][j];
            }
        }
        cout<<tourist(grid)<<endl;
    }
    return 0;
}