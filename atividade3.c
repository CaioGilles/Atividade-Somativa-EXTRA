#include <stdio.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *p, float desconto) {
    p->preco = p->preco - (p->preco * desconto / 100.0);
}

int main() {
    Produto item;
    item.id = 1;
    item.preco = 100.0;

    aplicar_desconto(&item, 10.0);

    printf("Produto %d - preco com desconto: %.2f\n", item.id, item.preco);

    return 0;
}
