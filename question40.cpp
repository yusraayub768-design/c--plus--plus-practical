#include <iostream>
using namespace std;
#define MAX 20
int main() {
    int V, E, u, v;
    int adj[MAX][MAX] = {0};
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;
    cout << "Enter edges (u v), vertices 0 to " << V - 1 << ":" << endl;
    for (int i = 0; i < E; i++) {
        cin >> u >> v;
        adj[u][v] = 1;
        adj[v][u] = 1;          // undirected graph
    }
    cout << "\nAdjacency Matrix:" << endl << "   ";
    for (int j = 0; j < V; j++) cout << j << " ";
    cout << endl;
    for (int i = 0; i < V; i++) {
        cout << i << ": ";
        for (int j = 0; j < V; j++) cout << adj[i][j] << " ";
        cout << endl;
    }
    cout << "\nDegree of each vertex:" << endl;
    for (int i = 0; i < V; i++) {
        int deg = 0;
        for (int j = 0; j < V; j++) deg += adj[i][j];
        cout << "Vertex " << i << ": " << deg << endl;
    }
    return 0;
}

