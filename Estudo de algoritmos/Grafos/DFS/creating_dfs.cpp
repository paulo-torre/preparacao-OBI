#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1); // Costumo criar com n+1 em questões onde começa com 1, em vez do 0

    for (int i=1; i<=m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
    }
    
    // Inicializar a stack:
    stack<int> s;
    vector<bool> visited(n+1, false);
    
    // Aqui teria um loop para adicionar, na pilha, o(s) nó(s) a serem processados
        
    // Algoritmo DFS (Depth First Search)
    while (!s.empty()) {
        int vertex = s.top();
        s.pop();

        visited[vertex] = true; // Marca o vertice em processamento como 'visitado'

        for (auto child : adj[vertex]) {
            if (visited[child]) continue;

            // Aqui faz o que tiver que fazer, dependendo da questão
            
            // Por fim, adicionar o child na stack:
            s.push(child);
        }
    }
}