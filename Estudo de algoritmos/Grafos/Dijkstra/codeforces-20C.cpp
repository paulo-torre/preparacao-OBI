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
    priority_queue<Node, vector<Node>, greater<Node>> heap;
    vector<int> distances(N+1, INF);
    vector<int> predecessors(N+1);

    for (int i = 0; i < M; i++)
    {
        int a_i, b_i, w_i;
        cin >> a_i >> b_i >> w_i;

        adjList[a_i].push_back({w_i, b_i});
        adjList[b_i].push_back({w_i, a_i});
    }

    // Eu vou buscar o menor caminho de N a 1, e não de 1 a N. (Depois explico)
    distances[N] = 0;
    heap.push({0, N});

    while (!heap.empty())
    {
        auto [dist, node] = heap.top();
        heap.pop();

        if (dist > distances[node]) continue;

        for (auto [weight, adj_node] : adjList[node])
        {
            int distance_to_adjNode = dist+weight;
            if (distance_to_adjNode >= distances[adj_node]) continue;
            
            predecessors[adj_node] = node;
            distances[adj_node] = distance_to_adjNode;
            heap.push({distance_to_adjNode, adj_node});
        }
    }

    int curr_node = 1;
    if (distances[curr_node] == INF)
    {
        cout << -1 << '\n';
    } else
    {
        cout << curr_node << " ";
        while (curr_node != N)
        {
            curr_node = predecessors[curr_node];
            cout << curr_node << " ";
        }
        cout << '\n';
    }

    return 0;
}