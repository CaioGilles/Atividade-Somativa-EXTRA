#include <stdio.h>

int main() {
    float preco = 100.0;
    float *ptr = &preco;

    *ptr = *ptr + (*ptr * 0.10);

    printf("Preco apos o aumento de 10%%: %.2f\n", preco);

    return 0;
}
