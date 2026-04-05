/*  nome: FibonacciNoVetor.cpp
    Autor: Giovanni Tonsa
    Data: 05/04/2026
    Descrição: Gera a sequência de Fibonacci em um vetor e a imprime usando funções.
*/

#include <stdio.h>

// Seção das declaraçoes das funções
void imprimirVetor(int, int);
void gerarFibonacci(int)


int main() {
    int qtd;
    printf("Digite a quantidade de números da sequência de Fibonacci: ");
    scanf("%d", &qtd); // Recebe o número inteiro positivo

    gerarFibonacci(qtd); // Inicia o processamento
}

// Função para imprimir os elementos do vetor
void imprimirVetor(int vet[], int tamanho) {
    printf("Sequência de Fibonacci: ");
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", vet[i]); // Imprime cada elemento armazenado
    }
    printf("\n");
}

// Função para preencher o vetor com a sequência
void gerarFibonacci(int n) {
    if (n <= 0) return; // Validação básica para números positivos

    int fibo[n]; // Declara um vetor de tamanho N
    
    if (n >= 1) fibo[0] = 0; // Primeiro termo da sequência
    if (n >= 2) fibo[1] = 1; // Segundo termo da sequência

    // Loop para calcular os termos subsequentes (soma dos dois anteriores)
    for (int i = 2; i < n; i++) {
        fibo[i] = fibo[i - 1] + fibo[i - 2];
    }

    imprimirVetor(fibo, n); // Passa o vetor carregado para a outra função
}