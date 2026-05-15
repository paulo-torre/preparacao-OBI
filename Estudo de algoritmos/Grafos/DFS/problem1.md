# DFS Problem 1

O governo de um arquipélago quer saber quantas ilhas existem em seu território. O arquipélago é representado por uma grade N×M, onde cada célula é água (0) ou terra (1). Células de terra adjacentes ortogonalmente (cima, baixo, esquerda, direita) formam uma única ilha.

Dado o mapa do arquipélago, determine quantas ilhas existem.

## Entrada

A primeira linha contém dois inteiros N e M. As N linhas seguintes contém, cada uma, M inteiros (0 ou 1) separados por espaço.

## Saída

Um inteiro: o número de ilhas

## Restrições:

- 1 ≤ N, M ≤ 1000

## Exemplos:

### Entrada
```bash
4 5
1 1 0 0 0
1 1 0 0 1
0 0 0 1 1
0 0 0 0 0
```
### Saída
```
2
```