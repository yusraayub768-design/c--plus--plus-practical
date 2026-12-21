#include <iostream>
#include <vector>
using namespace std;
int main() {
    int V, E;
    cout << "Enter number of vertices (V): ";
    cin >> V;
    vector<int> adj[100]; // Adjacency List
    cout << "Enter number of edges (E): ";
    cin >> E;
    cout << "Enter " << E << " edges (u v) : " << endl;
    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
		adj[u].push_back(v);
        adj[v].push_back(u); // Undirected Graph
    }
    cout << "\nAdjacency List:\n";
    for (int i = 0; i < V; i++) {
        cout << i << " -> ";
        for (int j = 0; j < adj[i].size(); j++) {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}

