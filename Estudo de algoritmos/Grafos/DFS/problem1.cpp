#include <bits/stdc++.h>
using namespace std;

// Inicializando grid, a partir das restrições e as estruturas para a DFS
const int N = 1000, M = 1000;
array<array<int, M>, N> grid;
array<array<bool, M>, N> visited;
stack<pair<int, int>> s;
int dx[] = {0, 0, 1, -1};
int dy[] = {1, -1, 0, 0};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    // Preenchendo o grid, a partir das entradas
    int n, m;
    cin >> n >> m;

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> grid[i][j];
        }
    }

    int num_islands = 0;

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            if (grid[i][j] == 1 && !visited[i][j]) {
                num_islands++;

                s.push({i, j});
                visited[i][j] = true;
                
                while (!s.empty()) {
                    auto [ci,cj] = s.top();
                    s.pop();

                    for (int d=0; d<4; d++) {
                        int ni = ci + dx[d];
                        int nj = cj + dy[d];
                        
                        if (ni >= 0 && ni < n && nj >= 0 && nj < m && grid[ni][nj] == 1 && !visited[ni][nj]) {
                            visited[ni][nj] = true;
                            s.push({ni, nj});
                        }
                    }
                }
            }
        }
    }

    cout << num_islands << '\n';
    
    return 0;
}