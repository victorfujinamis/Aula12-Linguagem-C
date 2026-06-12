#include <stdio.h>

int main() {

    char nome[50];
    int tamanho = 0;

    printf("Digite seu primeiro nome: ");
    scanf("%49s", nome);

    // Converter para minúsculo
    while(nome[tamanho] != '\0') {

        if(nome[tamanho] >= 'A' &&
           nome[tamanho] <= 'Z') {

            nome[tamanho] =
            nome[tamanho] + 32;
        }

        tamanho++;
    }

    // Mostrar quantidade
    printf("Quantidade de letras: %d\n",
           tamanho);

    // Mostrar invertido
    printf("Nome invertido: ");

    for(int i = tamanho - 1; i >= 0; i--) {

        printf("%c", nome[i]);
    }

    printf("\n");

    return 0;
}