#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;

vector<list<int>> graph;
int v;
void add_edge(int src, int dest, bool bi_dir = true) {
    graph[src].push_back(dest);
    if(bi_dir) {
        graph[dest].push_back(src);
    }
}

void dfs(int node, unordered_set<int>& visited) {
    visited.insert(node);
    for(auto neightbor : graph[node]) {
        if(not visited.count(neightbor)) {
            dfs(neightbor, visited);
        }
    }
}

int connected_components() {
    int cnt = 0;
    unordered_set<int> visited;
    for(int i = 0; i < v; i++) {
        if(visited.count(i) == 0) {
            dfs(i, visited);
            cnt++;
        }
    }
    return cnt;
}

int main() {
    cin>>v;
    graph.resize(v, list<int> ());
    int e;
    cin>>e;
    while(e--) {
        int s,d;
        cin>>s>>d;
        add_edge(s,d);
        // add_edge(s,d, false);
    }

    cout<<connected_components()<<"\n";

    return 0;
}