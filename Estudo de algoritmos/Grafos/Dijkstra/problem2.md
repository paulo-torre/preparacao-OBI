# Dijkstra Problem 2

Você é responsável por uma rede de distribuição de energia entre N cidades. As cidades são conectadas por M cabos bidirecionais, cada um com um custo de transmissão.

Porém, a usina central (cidade 1) sofreu uma pane. Você precisa saber: qual é o custo mínimo para enviar energia da cidade 1 até cada uma das outras cidades?

Se uma cidade for inacessível a partir da cidade 1, imprima `-1` para ela.

## Entrada
A primeira linha contém N e M. As próximas M linhas contém três inteiros U, V e W — uma aresta entre U e V com custo W.

## Saída
N-1 linhas: o custo mínimo da cidade 1 até a cidade i, para i de 2 até N.

## Restrições:

- 1 ≤ N ≤ 100.000
- 1 ≤ M ≤ 200.000
- 1 ≤ W ≤ 10.000

## Exemplos:

### Entrada
```
5 6
1 2 4
1 3 2
3 2 1
2 4 5
3 5 8
4 5 2
```

### Saída
```
3
2
8
10
```