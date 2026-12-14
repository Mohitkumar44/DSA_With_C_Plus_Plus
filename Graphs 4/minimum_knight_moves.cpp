#include<iostream>
#include<queue>
#include<climits>
#include<set>
#include<vector>
using namespace std;

class solution {
public:
    int minKnightMoves(int x, int y) {

        set< pair<int, int> > visited;
        
        queue<pair<int, int>> q;
        
        q.push({0, 0});
        visited.insert({0, 0});

        q.push({INT_MAX, INT_MAX});

        int cnt = 0;
        
        vector<vector<int>> dir = {{1, 2}, {1, -2}, {2, 1}, {2, -1}, {-1, 2}, {-1, -2}, {-2, 1}, {-2, -1}};
        
        while(q.size()) {
            auto cell = q.front();
            q.pop();

            int i = cell.first;
            int j = cell.second;

            if(i == INT_MAX and j == INT_MAX) {
                cnt++;
                if(q.size()) {
                    q.push({INT_MAX, INT_MAX});
                }
                continue;
            }

            if(i == x && j == y) {
                return cnt;
            }

            for(int d = 0; d < 8; d++) {
                int r = i + dir[d][0];
                int c = j + dir[d][1];

                if(visited.find({r, c}) != visited.end()) continue;

                visited.insert({r, c});
                q.push({r, c});
            }

        }

        return -1;

    }
};