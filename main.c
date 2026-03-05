/*
    Selection Sort Program
    Author: Maureen Chepchirchir Sang 
    Registration Number: EB3/67272/23
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 200000   // 200,000 integers (prints over 1M characters easily)

void selectionSort(int *arr, int n) {
    int i, j, minIndex, temp;

    for (i = 0; i < n - 1; i++) {
        minIndex = i;

        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // Swap
        temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
}

int main() {
    int *arr;
    int i;

    // Allocate memory dynamically (prevents stack overflow)
    arr = (int *)malloc(SIZE * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Seed random numbers
    srand(time(NULL));

    // Generate random numbers
    for (i = 0; i < SIZE; i++) {
        arr[i] = rand() % 1000000;
    }

    printf("Sorting %d elements using Selection Sort...\n", SIZE);

    selectionSort(arr, SIZE);

    printf("\nSorted Output:\n");

    // Print all elements (will exceed 1,000,000 characters)
    for (i = 0; i < SIZE; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);

    printf("\n\nSorting Completed Successfully.\n");

    return 0;
}