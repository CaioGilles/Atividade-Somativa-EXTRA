#include <stdio.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *p, float desconto) {
    p->preco = p->preco - (p->preco * desconto / 100.0);
}

void imprimir_produtos(Produto *p, int qtd) {
    for (int i = 0; i < qtd; i++) {
        printf("Produto %d - preco: %.2f\n", (p + i)->id, (p + i)->preco);
    }
}

int main() {
    Produto estoque[3];

    estoque[0].id = 1;
    estoque[0].preco = 100.0;
    estoque[1].id = 2;
    estoque[1].preco = 250.0;
    estoque[2].id = 3;
    estoque[2].preco = 80.0;

    for (int i = 0; i < 3; i++) {
        aplicar_desconto(estoque + i, 10.0);
    }

    imprimir_produtos(estoque, 3);

    return 0;
}
