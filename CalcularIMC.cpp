/*  Nome: CalcularIMC.cpp
    Autor: Giovanni Tonsa
    Data: 05/04/2026
    Descrição: Calcula o IMC e utiliza ponteiros para classificar o resultado.
*/
 
#include <stdio.h>

//Seção de declaração das funções
void calcularIMC(float, float, char);
void classificarIMC(float, char);

int main() {
    char s; // Variável para o sexo
    float p, a; // Variáveis para peso e altura

    printf("Digite o sexo (M/F): ");
    scanf(" %c", &s); // O espaço antes de %c serve para ignorar o 'enter' anterior
    printf("Digite a altura: ");
    scanf("%f", &a);
    printf("Digite o peso: ");
    scanf("%f", &p);

    calcularIMC(p, a, s); // Chama a primeira função da cadeia
}

// Função que recebe os dados e processa o cálculo matemático
void calcularIMC(float peso, float altura, char sexo) {
    float imcCalculado = peso / (altura * altura); // Realiza a conta do IMC
    classificarIMC(imcCalculado, sexo); // Passa o valor para a função de classificação
}

// Função que classifica o IMC e exibe a mensagem final
void classificarIMC(float imc, char sexo) {
    char *status; // Declaração do ponteiro de caractere na própria função

    // Lógica de decisão para definir para onde o ponteiro aponta
    if (imc < 18.5)
    {
        status = "Baixo peso";
    }
    else if (imc < 25)
    {
        status = "Normal";
    }
    else if (imc < 30)
    {
        status = "Sobrepeso";
    }
    else if (imc < 35)
    {
        status = "Obesidade Grau I";
    }
    else if (imc < 40)
    {
        status = "Obesidade Grau II";
    }
    else
    {
        status = "Obesidade Grau III (Grave)";
    }

    // Exibição baseada no sexo e no status apontado pelo ponteiro
    if (sexo == 'M' || sexo == 'm') {
        printf("Você é HOMEM, seu IMC é: %.3f e você está %s\n", imc, status);
    } else {
        printf("Você é MULHER, seu IMC é: %.3f e você está %s\n", imc, status);
    }
}