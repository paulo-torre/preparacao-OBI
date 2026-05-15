#include <bits/stdc++.h>
using namespace std;

const int N = 1e5;
const int M = 2e5;
array<pair<int, vector<int>>, N+1> adj;
array<bool, N+1> visited{false};
stack<int> s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    for (int i=1; i<=n; i++) {
        cin >> adj[i].first;
    }

    for (int i=1; i<=m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].second.push_back(v);
        adj[v].second.push_back(u);
    }

    int max_weight = 0;

    for (int i=1; i<=n; i++) {
        if (visited[i]) continue;

        s.push(i);
        visited[i] = true;
        int curr_weight = adj[i].first;

        while (!s.empty()) {
            int node = s.top();
            s.pop();

            for (auto child : adj[node].second) {
                if (visited[child]) continue;

                visited[child] = true;
                curr_weight += adj[child].first;

                s.push(child);
            }
        }

        max_weight = max(max_weight, curr_weight);
    }

    cout << max_weight << '\n';

    return 0;
}