#include <stdio.h>

int main() {
    int i, numero;
    int maior, menor;

    printf("Digite 10 numeros:\n");

    for (i = 0; i < 10; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &numero);

        if (i == 0) {
            // Na primeira vez, inicializa o maior e menor com o primeiro número
            maior = numero;
            menor = numero;
        } else {
            if (numero > maior) {
                maior = numero;
            }
            if (numero < menor) {
                menor = numero;
            }
        }
    }

    printf("O maior numero digitado foi: %d\n", maior);
    printf("O menor numero digitado foi: %d\n", menor);

    return 0;
}

