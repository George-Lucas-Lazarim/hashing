#include <stdlib.h>
#include <time.h>
#include "hash.h"

int main() {
    int tempi;

    struct hashNode* table[10];
    initTable(table, 10);

    srand(time(NULL));

    printf("Entre com a quantidade de numeros aleatorios que deseja inserir no hash: ");
    scanf("%d", &tempi);

    for (int i=0; i < tempi; i++) {
        insertHash(table, rand() % 100, 10);
    }
    printTable(table, 10);

    printf("\nInsira um valor para a busca de dados: ");
    scanf("%d", &tempi);

    if (seachData(table, tempi, 10)) printf("Dado encontrado!\n");
    else printf("O dado não foi encontrado!\n");

    printf("\nEscolha uma linha para limpar: ");
    scanf("%d", &tempi);

    clearLine(table, tempi);
    printTable(table, 10);
}