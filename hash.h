#ifndef HASH_H
#define HASH_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct hashNode {
    int data;
    struct hashNode* next;
};

void initTable (struct hashNode** table, int size);
int functionHash(int data, int size);
void insertHash (struct hashNode** table, int data, int size);
bool seachData (struct hashNode** table, int data, int size);
void clearLine (struct hashNode** table, int line);
void printTable (struct hashNode** table, int size);

#endif