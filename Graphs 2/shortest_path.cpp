#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<climits>
#include<unordered_set>
using namespace std;

vector<list<int>> graph;
unordered_set<int> visited;

int v;
void add_edge(int src, int dest, bool bi_dir = true) {
    graph[src].push_back(dest);
    if(bi_dir) {
        graph[dest].push_back(src);
    }
}

void bfs(int src, vector<int>& dist) {
    queue<int> q;
    visited.clear();
    dist.resize(v, INT_MAX);
    visited.insert(src);
    q.push(src);
    dist[src] = 0;
    while(not q.empty()) {
        int curr = q.front();
        cout<<curr<<" ";
        visited.insert(curr);
        q.pop();
        for(auto neighbour : graph[curr]) {
            if(not visited.count(neighbour)) {
                q.push(neighbour);
                visited.insert(neighbour);
                dist[neighbour] = dist[curr] + 1;
            }
        }
    }
    cout<<endl;
}

int main() {
    cin>>v;
    graph.resize(v, list<int> ());
    int e;
    cin>>e;
    visited.clear();
    while(e--) {
        int s,d;
        cin>>s>>d;
        add_edge(s,d);
    }

    vector<int> dist;
    int x;
    cin>>x;
    bfs(x, dist);

    for(auto ele : dist) {
        cout<<ele<<" ";
    }
    cout<<endl;

    return 0;
}