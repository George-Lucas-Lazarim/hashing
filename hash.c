#include "hash.h"

void initTable (struct hashNode** table, int size) {
    if (size <= 0) {
        printf("\nTamanho invalido!");
        return;
    }

    for (int i=0; i < size; i++) {
        table[i] = NULL;
    }
}

int functionHash (int data, int size) {
    if (size <= 0) {
        printf("\nTamanho invalido!");
        return -1;
    }

    return abs(data) % size;
}

void insertHash (struct hashNode** table, int data, int size) {
    int i = functionHash(data, size);

    if (i == -1) return;

    struct hashNode* newNode = (struct hashNode*) malloc (sizeof(struct hashNode));
    if (newNode == NULL) {
        printf("Erro de alocamento de memoria!\n");
        return;
    }

    newNode->data = data;
    newNode->next = table[i];
    table[i] = newNode;
}

bool seachData (struct hashNode** table, int data, int size) {
    int i = functionHash(data, size);
    while (table[i] != NULL) {
        if (table[i]->data == data) return true;
        else table[i] = table[i]->next;
    }

    return false;
}

void clearLine (struct hashNode** table, int line) {
    struct hashNode* tempNode = table[line];
    struct hashNode* nextTempNode;

    while (tempNode != NULL) {
        nextTempNode = tempNode->next;
        free(tempNode);
        tempNode = nextTempNode;
    }

    table[line] = NULL;
}

void printTable (struct hashNode** table, int size) {
    for (int i=0; i < size; i++) {
        if (table[i] == NULL) {
            printf("\n%d: NULL ", i);
        } else {
            printf("\n%d: %d ", i, table[i]->data);

            if (table[i]->next != NULL) {
                struct hashNode* tempNode = table[i]->next;
                while (tempNode != NULL) {
                    printf("-> %d ", tempNode->data);
                    tempNode = tempNode->next;
                }
                printf("-> NULL");
            }
        }
    }
    printf("\n");
}
