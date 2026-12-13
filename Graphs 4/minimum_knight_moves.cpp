#include<iostream>
#include<queue>
#include<climits>
#include<set>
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
            
            if(visited.find({i + 1, j + 2}) == visited.end()) {
                q.push({i + 1, j + 2});
                visited.insert({i + 1, j + 2});
            } 
            if(visited.find({i + 1, j - 2}) == visited.end()) {
                q.push({i + 1, j - 2});
                visited.insert({i + 1, j - 2});
            } 
            if(visited.find({i + 2, j + 1}) == visited.end()) {
                q.push({i + 2, j + 1});
                visited.insert({i + 2, j + 1});
            } 
            if(visited.find({i + 2, j - 1}) == visited.end()) {
                q.push({i + 2, j - 1});
                visited.insert({i + 2, j - 1});
            } 
            if(visited.find({i - 1, j + 2}) == visited.end()) {
                q.push({i - 1, j + 2});
                visited.insert({i - 1, j + 2});
            } 
            if(visited.find({i - 1, j - 2}) == visited.end()) {
                q.push({i - 1, j - 2});
                visited.insert({i - 1, j - 2});
            } 
            if(visited.find({i - 2, j + 1}) == visited.end()) {
                q.push({i - 2, j + 1});
                visited.insert({i - 2, j + 1});
            } 
            if(visited.find({i - 2, j - 1}) == visited.end()) {
                q.push({i - 2, j - 1});
                visited.insert({i - 2, j - 1});
            } 

        }

        return -1;

    }
};