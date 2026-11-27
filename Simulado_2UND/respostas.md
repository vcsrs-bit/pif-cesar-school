# Respostas das Questões de Múltipla Escolha (Simulado 2a Unidade)

**Questão 01:** Alternativa **b** (`Y` e, em seguida, `Z`).  
Justificativa: O `else` se associa ao `if` mais próximo (`if (b > 5)`). Como `a > 5` é verdadeiro (`8 > 5`) e `b > 5` é falso (`3 > 5`), entra no `else` e imprime `Y`. Em seguida, fora do bloco condicional, imprime `Z`.

**Questão 02:** Alternativa **c** (`5`).  
Justificativa: Com `op = 2`, a execução entra no `case 2` (`t += 2`, ficando `t = 2`). Como não há `break` no `case 2`, ocorre fall-through para o `case 3` (`t += 3`, ficando `t = 5`), onde o `break` encerra o `switch`.

**Questão 05:** Alternativa **d** (`3 7`).  
Justificativa: A função `troca` recebe os parâmetros por valor, então altera apenas as cópias locais `a` e `b`. As variáveis `x` e `y` da `main` permanecem com `3` e `7`.

**Questão 06:** Alternativa **a** (`10`).  
Justificativa: A recursão calcula `4 + f(3) = 4 + 3 + f(2) = 4 + 3 + 2 + f(1) = 4 + 3 + 2 + 1 = 10`.

**Questão 10:** Alternativa **c** (`15`).  
Justificativa: `m[0][2]` vale `3`, `m[1][1]` vale `5` e `m[2][0]` vale `7`. A soma é `3 + 5 + 7 = 15`.

**Questão 11:** Alternativa **b** (`9 PROVA2026`).  
Justificativa: `strcat` concatena `"2026"` ao final de `"PROVA"`, formando `"PROVA2026"`. A função `strlen` conta os 9 caracteres antes do terminador nulo `\0`.

**Questão 16:** Alternativa **c** (`1 9`).  
Justificativa: A atribuição `b = a` copia os valores dos campos da estrutura para `b`, mantendo `a` independente. Alterar `b.x` para `9` não modifica `a.x`, que continua `1`.

**Questão 17:** Alternativa **d** (`8`).  
Justificativa: Em uma `union`, todos os membros compartilham o mesmo espaço de memória e o tamanho total corresponde ao do maior membro (neste caso, `double d` e `char c[8]` ocupam `8` bytes).
