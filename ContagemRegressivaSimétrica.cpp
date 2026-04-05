/*  Nome: ContagemRegressivaSimétrica.cpp
    Autor: Giovanni Tonsa
    Data: 05/04/2026
    Descrição: Valida números positivos e exibe uma sequência do valor N até -N.
*/

#include <stdio.h>

// Seção das declaraçoes das funções - Ajustadas para os tipos corretos
void processarNumero(int);

int main() {
    int numero; // Declara variável para armazenar a entrada do usuário

    do {
        printf("Digite um número inteiro (0 para sair): "); // Solicita entrada
        scanf("%d", &numero); // Lê o número inteiro digitado
        
        if (numero != 0) {
            processarNumero(numero); // Chama a função se não for zero
        }
    } while (numero != 0); // Repete até que o usuário digite 0

    printf("Programa finalizado.\n");
}

// Função que realiza a lógica de validação e contagem
void processarNumero(int n) {
    // Se o número for zero, o programa apenas retorna para encerrar
    if (n == 0) return;

    // Loop de validação: enquanto for negativo, solicita novo número
    while (n < 0) {
        printf("Número inválido. Por favor, digite um número positivo: ");
        scanf("%d", &n);
        if (n == 0) return; // Permite sair do loop se digitar 0
    }

    // Se o número for positivo, inicia a contagem regressiva
    printf("Sequência: ");
    for (int i = n; i >= -n; i--) {
        printf("%d ", i); // Imprime o valor atual seguido de um espaço
    }
    printf("\n\n"); // Pula duas linhas para organizar a saída
}