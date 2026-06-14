#include <stdio.h>
#include <stdlib.h>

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
    int qtd;

    printf("Quantos produtos deseja cadastrar? ");
    scanf("%d", &qtd);

    Produto *estoque = malloc(qtd * sizeof(Produto));
    if (estoque == NULL) {
        printf("Erro ao alocar memoria.\n");
        return 1;
    }

    for (int i = 0; i < qtd; i++) {
        printf("Id do produto %d: ", i + 1);
        scanf("%d", &(estoque + i)->id);
        printf("Preco do produto %d: ", i + 1);
        scanf("%f", &(estoque + i)->preco);
    }

    printf("\nProdutos cadastrados:\n");
    imprimir_produtos(estoque, qtd);

    free(estoque);

    return 0;
}
