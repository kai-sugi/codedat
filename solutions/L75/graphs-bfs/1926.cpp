#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int m = maze.size(); // length
        int n = maze[0].size(); // height
        // 0,0 is top left

        queue<pair<int,int>> q;
        q.push({entrance[0], entrance[1]}); // entrance is the first node
        maze[entrance[0]][entrance[1]] = '+'; // set entrance to visited
        int ans = 0;
        int dirs[] = {-1, 0, 1, 0, -1};
        // (-1, 0) up
        // (0, 1) right
        // (1, 0) down
        // (0, -1) left

        while(!q.empty()) {
            ans++; 
            for (int k = q.size(); k > 0; --k) { // check each position of the maze in the queue
                auto[r,c] = q.front();
                q.pop();
                for (int l = 0; l < 4; l++) { // check every possible direction
                    int x = r + dirs[l]; 
                    int y = c + dirs[l+1];
                    if (x >= 0 && x < m && y >= 0 && y < n && maze[x][y] == '.') { // check if its in bounds
                        if (x== 0 || x == m-1 || y == 0 || y == n-1) return ans; // if its a border point its the exit
                        q.push({x,y});
                        maze[x][y] = '+'; // this is to set visited
                    }
                }
            }
        }
        return -1;
    }
};