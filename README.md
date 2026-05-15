# Estudos para OBI 2026 - Nível Sênior

## Formato das Provas
- **Fase 1 (Local)**: ~3 problemas, 2 horas
- **Fase 2 (Estadual)**: ~3-5 problemas, 3 horas  
- **Fase 3 (Nacional)**: ~5 problemas, 5 horas

## Linguagem
C++ (usando `bits/stdc++.h`, otimizações com `ios::sync_with_stdio(false)`)

---

## Roadmap de Estudos

### ✅ Concluído

#### 1. Grafos Básicos
- **BFS (Busca em Largura)**
  - Multi-source BFS
  - Menor caminho em grafos não ponderados
  - Aplicações em grids
  
- **DFS (Busca em Profundidade)**
  - Implementação iterativa com `stack<>`
  - Componentes conectados
  - Exploração em grids e grafos gerais
  - Marcar visitado ao empilhar (não ao processar)

#### 2. Greedy (Algoritmos Gulosos)
- Conceito: escolha localmente ótima
- Problemas resolvidos:
  - Intervalos disjuntos (ordenar por horário de término)
  - Mochila fracionária (ordenar por razão valor/peso)
  - Minimizar atraso máximo (ordenar por deadline - EDD)
- Uso de lambdas em `sort()` para comparadores customizados

#### 3. Estruturas de Dados Básicas
- `vector<>` vs `array<>`
- `queue<>` para BFS
- `stack<>` para DFS
- `pair<>` e `struct` para organizar dados
- Vetores de adjacência para grafos

---

### 🔄 Em Andamento
- **Grafos com Pesos**: Dijkstra (próximo tópico)

---

### 📋 Próximos Tópicos

#### Prioridade 1 - Para Fase 1
1. **Programação Dinâmica (DP)** ⭐ *mais importante*
   - Memoização vs tabulação
   - Problemas clássicos: Fibonacci, Knapsack 0/1, LCS, LIS
   - DP em DAGs
   
2. **Busca Binária**
   - Em arrays ordenados
   - Binary search na resposta

3. **Grafos Intermediários**
   - Dijkstra (caminho mínimo com pesos)
   - União-Find (Disjoint Set Union)

#### Prioridade 2 - Para Fase 2/3
4. **Estruturas de Dados Avançadas**
   - Fenwick Tree (Binary Indexed Tree)
   - Segment Tree
   - Sparse Table (RMQ)

5. **DP Avançada**
   - DP com bitmask
   - Otimizações de DP

6. **Grafos Avançados**
   - Kruskal/Prim (árvore geradora mínima)
   - Floyd-Warshall
   - Topological Sort

---

## Padrões e Boas Práticas

### Template Base
```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    // código aqui
    
    return 0;
}
```

### Convenções
- Use `vector<>` para tamanhos dinâmicos (dados de entrada)
- Use `array<>` para tamanhos fixos conhecidos em compilação
- Marque `visited` ao empilhar/enfileirar, não ao processar
- Use `struct` para organizar dados relacionados
- Vetores dx/dy para movimentos ortogonais: `int dx[] = {0,0,-1,1}; int dy[] = {-1,1,0,0};`

### Complexidades Típicas
- BFS/DFS: O(V + E)
- Greedy com ordenação: O(N log N)
- Multi-source BFS em grid: O(N×M)

---

## Recursos
- Página oficial: https://olimpiada.ic.unicamp.br/pratique/
- Provas anteriores disponíveis no site

---

## Status Atual
Dominando grafos básicos (BFS/DFS) e greedy simples. Pronto para avançar para Dijkstra e depois mergulhar em Programação Dinâmica, o tópico mais cobrado na OBI.