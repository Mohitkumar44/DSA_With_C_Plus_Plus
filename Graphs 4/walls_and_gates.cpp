#include<iostream>
#include<vector>
#include<queue>
#include<climits>

using namespace std;
class solution {
public:
    void wallsAndGates(vector<vector<int>>& rooms) {
        int m = rooms.size();
        int n = rooms[0].size();

        queue<pair<int, int>> q;

        vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(rooms[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }

        q.push({-1, -1});

        int dist = 1;

        while(q.size()) {
            auto cell = q.front();
            q.pop();

            int i = cell.first;
            int j = cell.second;

            if(i == -1 and j == -1) {
                dist++;
                if(q.size()) {
                    q.push({-1, -1});
                }
                continue;
            }

            for(int d = 0; d < 4; d++) {
                int r = i + dir[d][0];
                int c = j + dir[d][1];

                if(r < 0 or c < 0 or r >= m or c >= n) continue;

                if(rooms[r][c] == INT_MAX) {
                    rooms[r][c] = dist;
                    q.push({r, c});
                } 

            }

        }

        return;
    }
};