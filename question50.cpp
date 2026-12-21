#include <iostream>
using namespace std;
 
#define MAX 50
 
struct Edge {
    int u, v, w;
};
 
int parent[MAX];
 
int find(int x) {                          // find set representative
    while (parent[x] != x) x = parent[x];
    return x;
}
 
int main() {
    int V, E;
    Edge e[MAX];
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;
    cout << "Enter edges (u v weight):" << endl;
    for (int i = 0; i < E; i++) cin >> e[i].u >> e[i].v >> e[i].w;
 
    // Step 1: sort edges by weight (simple bubble sort)
    for (int i = 0; i < E - 1; i++)
        for (int j = 0; j < E - 1 - i; j++)
            if (e[j].w > e[j + 1].w) { Edge t = e[j]; e[j] = e[j + 1]; e[j + 1] = t; }
 
    for (int i = 0; i < V; i++) parent[i] = i;
 
    int total = 0, count = 0;
    cout << "\nEdges in MST:" << endl;
    for (int i = 0; i < E && count < V - 1; i++) {
        int a = find(e[i].u), b = find(e[i].v);
        if (a != b) {                       // no cycle -> accept edge
            cout << e[i].u << " - " << e[i].v << "  (weight " << e[i].w << ")" << endl;
            total += e[i].w;
            parent[a] = b;                  // union
            count++;
        }
    }
    cout << "Total minimum cost = " << total << endl;
    return 0;
}

