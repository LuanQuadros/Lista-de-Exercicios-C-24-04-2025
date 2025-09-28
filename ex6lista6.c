#include <stdio.h>

int main() {
    int i, sexo, numHomens = 0;
    float altura, menorAltura, somaAlturaMulheres = 0, mediaAlturaMulheres;
    int mulheres = 0;
    int sexoPessoaMaisAlta;
    float alturaPessoaMaisAlta = 0;

    for (i = 0; i < 15; i++) {
        printf("Pessoa %d\n", i + 1);
        printf("Digite a altura (em metros): ");
        scanf("%f", &altura);
        printf("Digite o sexo (1 para masculino, 2 para feminino): ");
        scanf("%d", &sexo);

        // Inicializa a menor altura com a primeira altura
        if (i == 0 || altura < menorAltura) {
            menorAltura = altura;
        }

        // Verifica o sexo e conta os homens e soma as alturas das mulheres
        if (sexo == 1) {
            numHomens++;
        } else if (sexo == 2) {
            mulheres++;
            somaAlturaMulheres += altura;
        }

        // Verifica a altura da pessoa mais alta
        if (altura > alturaPessoaMaisAlta) {
            alturaPessoaMaisAlta = altura;
            sexoPessoaMaisAlta = sexo;
        }

        printf("\n");
    }

    // Calcula a média das alturas das mulheres
    if (mulheres > 0) {
        mediaAlturaMulheres = somaAlturaMulheres / mulheres;
    } else {
        mediaAlturaMulheres = 0;
    }

    // Exibe os resultados
    printf("Menor altura do grupo: %.2f metros\n", menorAltura);
    printf("Media de altura das mulheres: %.2f metros\n", mediaAlturaMulheres);
    printf("Numero de homens: %d\n", numHomens);
    if (sexoPessoaMaisAlta == 1) {
        printf("Sexo da pessoa mais alta: Masculino\n");
    } else {
        printf("Sexo da pessoa mais alta: Feminino\n");
    }

    return 0;
}



