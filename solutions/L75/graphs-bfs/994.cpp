#include <vector>
#include <queue>

using namespace std;

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        // 0 = empty, 1 = fresh, 2 = rotten
        // return minimum # of minutes until no cell has a fresh orange

        // cases:
        // unreachable fresh orange = -1 (check at the very end)
        // just rotten oranges = 0

        // intial thought: find all rotten oranges in the grid for a starting point
        // grow from there. 
        int m = grid.size();
        int n = grid[0].size();
        int minutes = 0;

        queue<pair<int,int>> q;
        findRotten(q, grid, m, n);
        
        int dirs[] = {-1, 0, 1, 0, -1};
        while (!q.empty()) {
            bool rottified = false; // did an orange become rotten?
            int qlength = q.size();
            for (int i = q.size(); i > 0; i--) {
                auto [c, d] = q.front();
                q.pop();
                for (int l = 0; l < 4; l++) {
                    int x = c + dirs[l];
                    int y = d + dirs[l+1];
                    if (x >= 0 && x < m && y >= 0 && y < n && grid[x][y] == 1) {
                        q.push({x,y});
                        grid[x][y] = 2;
                        if (!rottified) ++minutes;
                        rottified = true;
                    }
                }
            }
        }

        if (findFresh(grid, m, n)) return -1;

        return minutes;
    }

    void findRotten(queue<pair<int,int>>& rotten, vector<vector<int>>& grid, int x, int y) {
        for (int i = 0; i < x; i++) {
            for (int j = 0; j < y; j++) {
                if (grid[i][j] == 2) {
                    rotten.push({i,j});
                }
            }
        }
    }

    bool findFresh(vector<vector<int>>& grid, int x, int y) {
        for (int i = 0; i < x; i++) {
            for (int j = 0; j < y; j++) {
                if (grid[i][j] == 1) {
                    return true;
                }
            }
        }
        return false;
    }
};