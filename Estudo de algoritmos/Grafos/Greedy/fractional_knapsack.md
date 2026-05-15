# Greedy - Fractional Knapsack

Você tem uma mochila com capacidade W quilos. Existem N itens, cada um com peso e valor. Diferente da mochila clássica, você pode levar frações de itens.

É possível levar apenas valores inteiros de peso, mas nunca mais que o total do item. Por exemplo, há um item com valor 20 e peso 10. Você pode levar qualquer peso inteiro de 0kg a 10kg.

Dado os itens, encontre o valor máximo possível que a mochila pode carregar.

## Entrada
Primeira linha: N e W. Próximas N linhas: peso_i e valor_i

## Saída
O valor máximo (com 2 casas decimais)

## Restrições

- 1 ≤ N ≤ 1000
- 1 ≤ W ≤ 1.000.000
- 1 ≤ peso, valor ≤ 1.000

## Exemplos:
### Entrada
```
3 50
10 60
20 100
30 120
```

### Saída
```
240.00
```

### Explicação:

- **Item 1:** 60/10 = 6 por kg
- **Item 2:** 100/20 = 5 por kg
- **Item 3:** 120/30 = 4 por kg

- Pega todo o item 1 (10kg, valor `60`), todo item 2 (20kg, valor `100`), e 20kg do item 3 (20kg × 4 = `80`). Total: 100+60+80 = 240.