# Dijkstra - Codeforces 20C
Link para a página oficial do problema: https://codeforces.com/problemset/problem/20/C

---
Você recebe um grafo não-direcionado ponderado. Os vértices são enumerados de 1 a N. Sua tarefa é encontrar o menor caminho do vértice 1 ao vértice N.

## Entrada

A primeira linha contém dois inteiros N e M, onde N é o número de vértices e M é o número de arestas. As próximas M linhas contêm `a_i`, `b_i` e `w_i`, onde `a_i` e `b_i` são os vértices que formam uma aresta, e `w_i` é o tamanho dela.

É possível que o grafo tenha loops e que cada par de nós possua mais de uma aresta.

## Saída

Escreva em uma linha os vértices, separados por espaços, na ordem do caminho mais curto. Se tiver mais de uma solução, escreva qualquer uma dessas. Se não houver qualquer caminho de 1 a N, escreva `-1`.

## Restrições:
- 2 ≤ N ≤ 10⁵
- 0 ≤ M ≤ 10⁵

## Exemplos:
### Entrada
```
5 6
1 2 2
2 5 5
2 3 4
1 4 1
4 3 3
3 5 1
```

### Saída
```
1 4 3 5
```