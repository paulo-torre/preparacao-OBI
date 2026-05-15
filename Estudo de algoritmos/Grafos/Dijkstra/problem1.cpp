#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

struct Node
{
    int distance, i, j;

    bool operator>(const Node& other) const {
        return distance > other.distance;
    }
};

int dy[] = {-1, 1, 0, 0};
int dx[] = {0, 0, -1, 1};

int dijkstra(vector<vector<int>>& grid, int n, int m) {
    priority_queue<Node, vector<Node>, greater<Node>> heap;
    vector<vector<int>> distances(n, vector<int>(m, INF));
    
    distances[0][0] = grid[0][0];
    heap.push({grid[0][0], 0, 0});

    while (!heap.empty()) {
        Node curr_node = heap.top();
        heap.pop();

        if (curr_node.distance > distances[curr_node.i][curr_node.j]) continue;

        if (curr_node.i == n-1 && curr_node.j == m-1)
            return distances[curr_node.i][curr_node.j];
        
        for (int d = 0; d < 4; d++) {
            int ni = curr_node.i + dy[d];
            int nj = curr_node.j + dx[d];

            if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
                if (distances[curr_node.i][curr_node.j] + grid[ni][nj] < distances[ni][nj]) {
                    distances[ni][nj] = distances[curr_node.i][curr_node.j] + grid[ni][nj];
                    heap.push({distances[ni][nj], ni, nj});
                }
            }
        } 
    }

    return -1;
}

int main() {
    int N, M;
    cin >> N >> M;

    vector<vector<int>> grid(N, vector<int>(M));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++)
        {
            cin >> grid[i][j];
        }
    }
    
    cout << dijkstra(grid, N, M) << '\n';

    return 0;
}