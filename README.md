# Atividade Somativa EXTRA — Ponteiros em C

Resolução das cinco atividades sobre ponteiros, structs, aritmética de ponteiros e alocação dinâmica de memória. Cada atividade incrementa a anterior, então há um arquivo independente para cada uma.

## Como compilar e executar

```bash
gcc -Wall atividade1.c -o ativ1 && ./ativ1
gcc -Wall atividade2.c -o ativ2 && ./ativ2
gcc -Wall atividade3.c -o ativ3 && ./ativ3
gcc -Wall atividade4.c -o ativ4 && ./ativ4
gcc -Wall atividade5.c -o ativ5 && ./ativ5
```

## Atividade 1 — Fundamentos de ponteiros e modificação direta

Uma variável `float preco` recebe 100.0 e um ponteiro `float *ptr` guarda o endereço dela com `&preco`. O aumento de 10% é aplicado escrevendo no conteúdo apontado (`*ptr`), sem tocar diretamente em `preco`. No fim, imprimir `preco` mostra 110.00, provando que a alteração feita pelo ponteiro afetou a variável original — porque os dois apontam para a mesma posição de memória.

## Atividade 2 — Passagem por referência

A lógica vai para a função `aplicar_desconto(float *preco, float desconto)`, que retorna `void`. Como ela recebe o **endereço** da variável (`&preco` na chamada), consegue alterar o valor original na memória da `main`. É o conceito de passagem por referência: a função não recebe uma cópia do valor, recebe o caminho até ele.

## Atividade 3 — Ponteiros para structs

O preço deixa de ser uma variável solta e passa a ser um campo de uma `struct Produto` (com `id` e `preco`). A função agora recebe `Produto *p` e acessa o campo com o operador seta `p->preco`. O `->` é um atalho para `(*p).preco`: como `p` é um ponteiro, primeiro acessa a struct apontada e depois o campo.

## Atividade 4 — Aritmética de ponteiros em arrays

Na `main` há um array estático de 3 `Produto`. A função `imprimir_produtos(Produto *p, int qtd)` percorre o vetor usando aritmética de ponteiros: `(p + i)` aponta para o i-ésimo elemento e `(p + i)->preco` lê o campo, sem usar a sintaxe de colchetes `p[i]`. O detalhe que faz isso funcionar é que `p + i` não soma `i` bytes, e sim `i` registros — o compilador já multiplica pelo `sizeof(Produto)`. O desconto de 10% é aplicado a cada item também por aritmética de ponteiros (`estoque + i`).

## Atividade 5 — Alocação dinâmica de memória

O programa pergunta ao usuário quantos produtos cadastrar e usa `malloc(qtd * sizeof(Produto))` para reservar exatamente o espaço necessário em tempo de execução, eliminando o limite fixo de 3. O retorno de `malloc` é checado contra `NULL` para o caso de a alocação falhar. O array é preenchido iterando com ponteiros (`(estoque + i)->id`), impresso com a função da atividade anterior e, por fim, a memória é devolvida ao sistema com `free()`. Liberar a memória é obrigatório: o que se aloca com `malloc` não é liberado sozinho ao fim da função.
