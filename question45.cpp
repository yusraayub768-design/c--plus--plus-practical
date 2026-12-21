
#include <iostream>
#include <vector>
#include <queue>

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

    vector<vector<int> > adj(n);

    cout << "Enter edges (u v):" << endl;

    for (int i = 0; i < e; i++)
    {
        int u, v;
        cin >> u >> v;

        if (u < 0 || u >= n || v < 0 || v >= n)
        {
            cout << "Invalid edge!";
            return 0;
        }

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int s;

    cout << "Enter source vertex: ";
    cin >> s;

    if (s < 0 || s >= n)
    {
        cout << "Invalid source vertex!";
        return 0;
    }

    vector<bool> visited(n, false);
    queue<int> q;

    visited[s] = true;
    q.push(s);

    cout << "BFS Traversal Order: ";

    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        cout << u << " ";

        for (int i = 0; i < adj[u].size(); i++)
        {
            int v = adj[u][i];

            if (!visited[v])
            {
                visited[v] = true;
                q.push(v);
            }
        }
    }

    cout << endl;

    return 0;
}




