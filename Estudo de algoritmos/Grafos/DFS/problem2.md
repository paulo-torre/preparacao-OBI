# DFS Problem 2

Você recebe um grafo não-direcionado com N nós e M arestas. Cada nó possui um valor inteiro. Defina o peso de um componente conectado como a soma dos valores de todos os seus nós.

Encontre o maior peso entre todos os componentes do grafo.

## Entrada

A primeira linha contém dois inteiros N e M. A segunda linha contém N inteiros, onde o i-ésimo representa o valor do nó i. As próximas M linhas contém dois inteiros U e V, representando uma aresta entre U e V.

## Saída

Um inteiro: o maior peso entre todos os componentes.

## Restrições:

- 1 ≤ N ≤ 100.000
- 0 ≤ M ≤ 200.000
- 1 ≤ valor do nó ≤ 1.000

## Exemplos:

### Entrada
```bash
6 4
3 1 7 2 5 4
1 2
2 3
4 5
3 1
```
### Saída
```
11
```

### Explicação:

- Componente {1,2,3}: peso = 3+1+7 = 11
- Componente {4,5}: peso = 2+5 = 7
- Componente {6}: peso = 4