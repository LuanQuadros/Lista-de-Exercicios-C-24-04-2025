#include <stdio.h>

int main() {
    int totalNumeros, i, numero;
    int somaPositivos = 0, quantidadePositivos = 0;
    float media;

    // Pergunta quantos números o usuário vai digitar
    printf("Quantos numeros voce quer informar?:  ");
    scanf("%d", &totalNumeros);

    // Loop para ler cada número
    for (i = 0; i < totalNumeros; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &numero);

        // Se o número for positivo, soma e conta
        if (numero > 0) {
            somaPositivos += numero;
            quantidadePositivos++;
        }
    }

    // Verifica se teve algum número positivo
    if (quantidadePositivos > 0) {
        media = (float)somaPositivos / quantidadePositivos;
        printf("A media dos numeros positivos eh: %.2f\n", media);
    } else {
        printf("Voce nao digitou nenhum numero positivo.\n");
    }

    return 0;
}

