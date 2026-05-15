#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);
    vector<int> deg(n+1);
    vector<bool> removed(n+1, false);
    queue<int> q;

    for (int i=0; i<m; i++) {
        int u, v;
        cin >> u >> v;

        deg[u]++;
        adj[u].push_back(v);

        deg[v]++;
        adj[v].push_back(u);
    }

    int central = 0;
    for (int i=1; i<=n; i++) {
        if (deg[i] >= 5) {
            central = i;
            break;
        }
    }

    fill(deg.begin(), deg.end(), 0);
    for (int i=1; i<=n; i++) {
        if (i == central) continue;

        for (int v : adj[i]) {
            if (v != central) {
                deg[i]++;
            }
        }

        if (deg[i] <= 1) {
            q.push(i);
        }
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        if (removed[u]) continue;
        removed[u] = true;

        for (int v : adj[u]) {
            if (v == central || removed[v]) continue;

            deg[v]--;

            if (deg[v] == 1) {
                q.push(v);
            }
        }
    }

    int count = 0;
    for (int i=1; i<=n; i++) {
        if (i != central && !removed[i]) {
            count++;
        }
    }

    cout << count << '\n';
}
