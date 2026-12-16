#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int dir[4][2] = {1, 0, 0, 1, -1, 0, 0, -1};

    int dfs(vector<vector<int>>& grid, vector<vector<bool>>& isvisited, int x, int y) {
        isvisited[x][y] = true;
        int area = 1;
        for (int i = 0; i < 4; ++i) {
            int nx = x + dir[i][0];
            int ny = y + dir[i][1];
            if (nx < 0 || nx >= grid.size() || ny < 0 || ny >= grid[0].size())
                continue;
            if (grid[nx][ny] == 1 && !isvisited[nx][ny]) {
                area += dfs(grid, isvisited, nx, ny);
            }
        }
        return area;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        if (grid.size() == 0)
            return 0;
        int res = 0;
        vector<vector<bool>> isvisited(grid.size(), vector<bool>(grid[0].size(), false));
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] == 1 && !isvisited[i][j])
                    res = max(res, dfs(grid, isvisited, i, j));
            }
        }
        return res;
    }
};
