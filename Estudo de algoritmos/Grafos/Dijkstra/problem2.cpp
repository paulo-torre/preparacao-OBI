#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

struct Node
{
    int distance, index;

    bool operator>(const Node& other) const {
        return distance > other.distance;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int N, M;
    cin >> N >> M;

    vector<vector<pair<int, int>>> adjList(N+1);

    for (int i = 0; i < M; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adjList[u].push_back({w, v});
        adjList[v].push_back({w, u});
    }

    priority_queue<Node, vector<Node>, greater<Node>> heap;
    vector<int> distances(N+1, INF);

    distances[1] = 0;
    heap.push({0, 1});

    while (!heap.empty())
    {
        auto [dist, node] = heap.top();
        heap.pop();

        if (dist > distances[node]) continue;

        for (auto [weight, adj_node] : adjList[node])
        {
            int distance_to_adjNode = dist+weight;
            if (distance_to_adjNode >= distances[adj_node]) continue;
            
            distances[adj_node] = distance_to_adjNode;
            heap.push({distance_to_adjNode, adj_node});
        }
    }

    for (int i = 2; i <= N; i++)
    {
        int dist = distances[i];
        cout << (dist != INF ? dist : -1) << '\n';
    }

    return 0;
}