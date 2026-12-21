#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main() {
    int n, e;
    cout << "Enter number of vertices: ";
    cin >> n;
    cout << "Enter number of edges: ";
    cin >> e;
    vector<vector<int> > adj(n);
    cout << "Enter edges (u v): " << endl;
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // undirected graph
    }
    int s;
    cout << "Enter source vertex: ";
    cin >> s;
    vector<bool> visited(n, false);
    queue<int> q;
    visited[s] = true;
    q.push(s);
    cout << "BFS Traversal Order: ";
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << u << " ";
        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = true;
                q.push(v);
          
  }

        }
    }
    cout << endl;
    return 0;
}

