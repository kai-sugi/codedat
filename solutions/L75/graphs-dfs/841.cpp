#include <vector>
#include <queue>
#include <unordered_set>

using namespace std;

class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        // hold a map[room number] = visited do not need a map
        // queue holds rooms we need to enter
        // map holds which room has been visited already
        // a set of keys = rooms.size()?

        unordered_set<int> s;
        queue<int> q;

        q.push(0);
        s.insert(0);
        while(!q.empty()) {
            int passage = q.front();
            q.pop();
            for (int i = 0; i < rooms[passage].size(); i++) {
                if (!(s.count(rooms[passage][i]) > 0)) { // if we already visited dont bother adding (contains for C++ 20)
                    q.push(rooms[passage][i]);
                    s.insert(rooms[passage][i]);
                }
            }
        }

        if (s.size() == rooms.size()) return true; // how many rooms visited = count of all rooms

        return false;
    }
};