#include <stdio.h>
#include <stdlib.h>
#include "arrayUtil.h"

void printArray(int* start, int size)
{
    for (int i = 0; i < size; i++)   printf("%d ", *(start + i));
    printf("\n");
}

void inputArray(int* start, int size)
{
    for (int i = 0; i < size; i++)   *(start + i) = rand() % 1000;
}

void copyArray(int* target, int* source, int size)
{
    for (int i = 0; i < size; i++) {
        target[i] = *(source + i);
    }
}

void initArray(int* start, int size, int value)
{
    for (int i = 0; i < size; i++) {
        *(start + i) = value;
    }
}

void dec_to_bin(int* bin, int dec, int size)
{
    int mod;
    initArray(bin, size, 0);
    size--;
    while (dec != 0) {
        if (size < 0) {
            printf("array is full\n");
            break;
        }
        mod = dec % 2;
        bin[size] = mod;
        size--;
        dec /= 2;
    }
}

void diceTest(int* dice, int size, int count)
{
    initArray(dice, size, 0);
    for (int i = 0; i < count; i++) {
        int num = rand() % size;
        dice[num]++;
    }
}

void lotto(int* arr, int size)
{
    int i = 0;
    while (i < size) {
        int num = rand() % 45 + 1;
        int duplicate = 0;
        for (int j = 0; j < i; j++) {
            if (arr[j] == num) {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate) {
            arr[i] = num;
            i++;
        }
    }
}

int findMax(int* start, int size)
{
    int maxIdx = 0;
    for (int i = 1; i < size; i++) {
        if (start[i] > start[maxIdx]) {
            maxIdx = i;
        }
    }
    return maxIdx;
}
