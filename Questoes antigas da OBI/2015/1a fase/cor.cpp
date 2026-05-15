#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<vector<int>> grid(n, vector<int>(n, -1));
    queue<pair<int, int>> q;

    for (int i=0; i < n; i++) {
        for (int j=0; j < n; j++) {
            char value;
            cin >> value;

            if (value == '0') {
                q.push({i, j});
                grid[i][j] = 0;
            }
        }
    }

    int dx[] = {0, 0, -1, 1};
    int dy[] = {1, -1, 0, 0};

    while(!q.empty()) {
        auto [i, j] = q.front();
        q.pop();

        for (int d = 0; d < 4; d++) {
            int new_i = i + dx[d];
            int new_j = j + dy[d];

            if (new_i >= 0 && new_i < n && new_j >= 0 && new_j < n && grid[new_i][new_j] == -1) {
                int new_value = grid[i][j] + 1;
                
                if (new_value < 9) {
                    q.push({new_i, new_j});
                }

                grid[new_i][new_j] = new_value;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (grid[i][j] == -1) {
                cout << '9';
            } else {
                cout << grid[i][j];
            }
        }
        cout << '\n';
    }

    return 0;
}