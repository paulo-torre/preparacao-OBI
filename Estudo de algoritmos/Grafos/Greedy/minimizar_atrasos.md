# Greedy - Minimizando Atrasos
Você tem N tarefas para completar. Cada tarefa `i` tem:
- duração: tempo que leva para completar
- deadline: prazo limite

Você começa no tempo 0 e processa uma tarefa por vez (sem interrupções). O atraso de uma tarefa é dado pela diferença entre o tempo em que a tarefa foi terminada e a deadline. Além disso, o atraso nunca é negativo, sendo no mínimo, 0.

Encontre a ordem de execução que minimiza o `atraso máximo` entre todas as tarefas. Como cada tarefa pode sofrer atraso, o `atraso máximo` é o maior dentre todos atrasos ocorridos.

## Entrada
Primeira linha: N. Próximas N linhas: duracao_i e deadline_i

## Saída
O menor atraso máximo possível

## Restrições:
- 1 ≤ N ≤ 100.000
- 1 ≤ duração, deadline ≤ 1.000.000

## Exemplos:

### Entrada
```
2
2 3
3 4
```

### Saída
```
1
```

### Explicação:

- Possíveis ordens de execução das tarefas
    - **Ordem 1 --> 2:** termina em 2 (ok, atraso 0) e 5 (atraso 1). Máximo = 1
    - **Ordem 2 --> 1:** termina em 3 (ok, atraso 0) e 5 (atraso 2). Máximo = 2

---

### Entrada
```
3
4 6
3 8
2 5
```

### Saída
```
1
```

### Explicação:

- **Ordem ótima:** tarefa 3 --> 1 --> 2
- **Tarefa 3:** termina em 2, deadline 5 --> atraso = 0
- **Tarefa 1:** termina em 2+4=6, deadline 6 --> atraso = 0
- **Tarefa 2:** termina em 6+3=9, deadline 8 --> atraso = 1