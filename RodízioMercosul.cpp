/*  Nome: RodízioMercosul.cpp
    Autor: Giovanni Tonsa
    Data: 05/04/2026
    Descrição: Identifica o rodízio pela placa e valida o horário.
*/
 
#include <stdio.h>

//Seção de declaração das funções
void analisarRodizio(char *);
void verificarHorario(int);


int main() {
    char placaVeiculo[20]; // Espaço para a string da placa
    int horaAtual;

    printf("Digite a placa (Mercosul): ");
    scanf("%s", placaVeiculo); // Lê a placa como string

    printf("Informe a hora atual (0-23): ");
    scanf("%d", &horaAtual); // Recebe a hora para análise manual

    analisarRodizio(placaVeiculo); // Chama a função de análise de placa
    verificarHorario(horaAtual);   // Chama a função de análise de horário
}

// Função que identifica o último caractere da placa para definir o dia
void analisarRodizio(char *placa) {
    int i = 0;
    char ultimo;

    // Loop manual para encontrar o final da string (substitui o strlen)
    while (placa[i] != '\0' && placa[i] != '\n') {
        ultimo = placa[i]; // Armazena o caractere atual
        i++; // Avança para o próximo caractere
    }

    printf("Dia do rodizio: ");
    // Lógica baseada no último dígito da placa Mercosul
    if (ultimo == '1' || ultimo == '2') printf("Segunda-feira\n");
    else if (ultimo == '3' || ultimo == '4') printf("Terca-feira\n");
    else if (ultimo == '5' || ultimo == '6') printf("Quarta-feira\n");
    else if (ultimo == '7' || ultimo == '8') printf("Quinta-feira\n");
    else if (ultimo == '9' || ultimo == '0') printf("Sexta-feira\n");
    else printf("Invalido (ultimo caractere deve ser numero).\n");
}

// Função que analisa se a hora digitada entra na restrição
void verificarHorario(int hora) {
    // Verifica os períodos de restrição: 7-10h e 17-20h
    if ((hora >= 7 && hora < 10) || (hora >= 17 && hora < 20)) {
        printf("ALERTA: O veiculo ESTA dentro do horario de rodizio!\n");
    } else {
        printf("O veiculo esta FORA do horario de rodizio.\n");
    }
}
