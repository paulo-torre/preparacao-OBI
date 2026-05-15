#include <bits/stdc++.h>
using namespace std;

const int N = 1000, M = 1000;
array<array<char, M>, N> grid;
array<array<bool, M>, N> visited{false};
queue<pair<int, pair<int, int>>> q;
int dx[] = {0,0,-1,1};
int dy[] = {-1,1,0,0};

int bfs(int n, int m, pair<int, int> exit) {
    while (!q.empty()) {
        auto [distance, node] = q.front();
        auto [i, j] = node;
        q.pop();

        if (i == exit.first && j == exit.second) {
            return distance;
        }

        for (int d=0; d<4; d++) {
            int ni = i + dx[d];
            int nj = j + dy[d];

            if (ni >= 0 && ni < n && nj >= 0 && nj < m && grid[ni][nj] != '#' && !visited[ni][nj]) {
                visited[ni][nj] = true;
                q.push({distance+1, {ni, nj}});
            }
        }
    }

    return -1;
}

int main() {
    int n, m;
    cin >> n >> m;

    pair<int, int> entry, exit;

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> grid[i][j];

            if (grid[i][j] == 'E')
                entry = {i,j};
            else if (grid[i][j] == 'S')
                exit = {i,j};
        }
    }

    q.push({0, entry});
    visited[entry.first][entry.second] = true;

    cout << bfs(n, m, exit) << '\n';

    return 0;
}