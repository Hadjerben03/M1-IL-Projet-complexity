#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

void bubbleSort(int A[], int n) {
    bool change = true;
    int temp;

    while (change) {
        change = false;
        for (int i = 0; i < n - 1; i++) {
            if (A[i] > A[i + 1]) {
                temp = A[i];
                A[i] = A[i + 1];
                A[i + 1] = temp;
                change = true;
            }
        }
    }
}

void copyArray(int src[], int dest[], int n) {
    for (int i = 0; i < n; i++)
        dest[i] = src[i];
}

int main() {
    int n;                 
    int runs = 5;          
    double total_time = 0.0;

    printf("Enter array size n: ");
    scanf("%d", &n);

    int *A = (int *)malloc(n * sizeof(int));
    int *B = (int *)malloc(n * sizeof(int));

    srand(time(NULL));

    for (int i = 0; i < n; i++)
        A[i] = rand() % 100000;

    printf("\nRun\tExecution Time (seconds)\n");

    for (int i = 1; i <= runs; i++) {
        copyArray(A, B, n);  

        clock_t start = clock();
        bubbleSort(B, n);
        clock_t end = clock();

        double time_spent = (double)(end - start) / CLOCKS_PER_SEC;
        total_time += time_spent;

        printf("%d\t%.6f\n", i, time_spent);
    }

    printf("\nAverage\t%.6f\n", total_time / runs);

    free(A);
    free(B);

    return 0;
}
