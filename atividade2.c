#include <stdio.h>

void aplicar_desconto(float *preco, float desconto) {
    *preco = *preco - (*preco * desconto / 100.0);
}

int main() {
    float preco = 100.0;

    aplicar_desconto(&preco, 10.0);

    printf("Preco com desconto de 10%%: %.2f\n", preco);

    return 0;
}
