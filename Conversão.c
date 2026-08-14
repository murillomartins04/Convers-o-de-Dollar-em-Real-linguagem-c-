
#include <stdio.h>

// Conversão de Dólares em reais

#include <stdio.h>

int main() {
    float dolar, cotacao, real;

    printf("Digite o valor em dolares: ");
    scanf("%f", &dolar);

    printf("Digite a cotacao atual do dolar: ");
    scanf("%f", &cotacao);

    real = dolar * cotacao;

    printf("O valor em reais e: R$ %.2f\n", real);

    return 0;
}
