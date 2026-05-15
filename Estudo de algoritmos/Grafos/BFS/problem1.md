# BFS Problem 1

Você recebe um labirinto N×M. Cada célula pode ser:

- `.` — caminho livre
- `#` — parede
- `E` — entrada (ponto de partida)
- `S` — saída

Determine se é possível ir da entrada até a saída. Se sim, imprima o número mínimo de passos. Se não, imprima `-1`.

## Entrada
A primeira linha contém N e M. As N linhas seguintes contém M caracteres, sem espaços.

## Saída
Um inteiro: mínimo de passos ou -1.

## Restrições:
- 1 ≤ N, M ≤ 1000
- Existe exatamente um E e um S

## Exemplos:
### Entrada
```
5 5
#####
#E..#
###.#
#S..#
#####
```
### Saída:
```
4
```
