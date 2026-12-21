#include <iostream>
using namespace std;

int main() {
    int V, E;
    cout << "Enter number of vertices (V): ";
    cin >> V;

    int adj[100][100] = {0}; // 0 = No Edge

    cout << "Enter number of edges (E): ";
    cin >> E;

    cout << "Enter " << E << " edges (u v weight) : " << endl;
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u][v] = w;
        adj[v][u] = w; // Undirected Weighted Graph
    }

    cout << "\nWeight Matrix (Adjacency Matrix):\n";
    cout << "    ";
    for (int i = 0; i < V; i++)
        cout << i << " ";
    cout << endl;

    for (int i = 0; i < V; i++) {
        cout << i << " : ";
        for (int j = 0; j < V; j++) {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

