
#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

int main()
{
    int n, e;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    if (n <= 0 || e < 0)
    {
        cout << "Invalid input!";
        return 0;
    }

    vector<vector<pair<int, int> > > adj(n);

    // Input weighted edges
    cout << "Enter edges (u v w):" << endl;

    for (int i = 0; i < e; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;

        if (u < 0 || u >= n || v < 0 || v >= n || w < 0)
        {
            cout << "Invalid edge or negative weight!";
            return 0;
        }

        adj[u].push_back(make_pair(v, w));
        adj[v].push_back(make_pair(u, w));
    }

    // Input source vertex
    int s;

    cout << "Enter source vertex: ";
    cin >> s;

    if (s < 0 || s >= n)
    {
        cout << "Invalid source vertex!";
        return 0;
    }

    // Initialize distances
    vector<int> dist(n, INT_MAX);
    dist[s] = 0;

    // Create priority queue
    priority_queue<
        pair<int, int>,
        vector<pair<int, int> >,
        greater<pair<int, int> >
    > pq;

    pq.push(make_pair(0, s));

    // Dijkstra's Algorithm
    while (!pq.empty())
    {
        int d = pq.top().first;
        int u = pq.top().second;

        pq.pop();

        if (d > dist[u])
            continue;

        for (int i = 0; i < adj[u].size(); i++)
        {
            int v = adj[u][i].first;
            int w = adj[u][i].second;

            if (dist[u] != INT_MAX && dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;

                pq.push(make_pair(dist[v], v));
            }
        }
    }

    // Display shortest distances
    cout << "Shortest Distances from source "
         << s << ":" << endl;

    for (int i = 0; i < n; i++)
    {
        if (dist[i] == INT_MAX)
        {
            cout << "Vertex " << i
                 << " = INF (No Path)" << endl;
        }
        else
        {
            cout << "Vertex " << i
                 << " = " << dist[i] << endl;
        }
    }

    return 0;
}

