#include <stdio.h>

int main() {
    int i;
    float salario, somaSalario = 0, maiorSalario = 0;
    int numFilhos, somaFilhos = 0;
    int pessoasAteMil = 0;
    int totalPessoas = 15;

    for (i = 0; i < totalPessoas; i++) {
        printf("Pessoa %d\n", i + 1);
        printf("Digite o salario: R$ ");
        scanf("%f", &salario);
        printf("Digite o numero de filhos: ");
        scanf("%d", &numFilhos);

        somaSalario += salario;
        somaFilhos += numFilhos;

        if (salario > maiorSalario) {
            maiorSalario = salario;
        }

        if (salario <= 1000) {
            pessoasAteMil++;
        }

        printf("\n");
    }

    float mediaSalario = somaSalario / totalPessoas;
    float mediaFilhos = (float)somaFilhos / totalPessoas;
    float percentualAteMil = (float)pessoasAteMil / totalPessoas * 100;

    printf("Media do salario: R$ %.2f\n", mediaSalario);
    printf("Media do numero de filhos: %.2f\n", mediaFilhos);
    printf("Maior salario: R$ %.2f\n", maiorSalario);
    printf("Percentual de pessoas com salario ate R$ 1000: %.2f%%\n", percentualAteMil);

    return 0;
}

