#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int key(int x, int i) {
    int p = 1;
    for (int j = 0; j < i; j++)
        p *= 10;
    return (x / p) % 10;
}

void SortAux(int T[], int n, int i) {
    int *output = (int *)malloc(n * sizeof(int));
    int count[10] = {0};

    for (int j = 0; j < n; j++)
        count[key(T[j], i)]++;

    for (int d = 1; d < 10; d++)
        count[d] += count[d - 1];

    for (int j = n - 1; j >= 0; j--) {
        int d = key(T[j], i);
        output[count[d] - 1] = T[j];
        count[d]--;
    }

    for (int j = 0; j < n; j++)
        T[j] = output[j];

    free(output);
}

void RadixSort(int T[], int n, int k) {
    for (int i = 0; i < k; i++)
        SortAux(T, n, i);
}

int numberOfDigits(int max) {
    int k = 0;
    do {
        k++;
        max /= 10;
    } while (max > 0);
    return k;
}

int main() {
    int n, i, run;
    printf("Enter the size of the array n: ");
    scanf("%d", &n);

    int *A = (int *)malloc(n * sizeof(int));
    int *copy = (int *)malloc(n * sizeof(int));
    srand(time(NULL));

    int max = 0;
    for (i = 0; i < n; i++) {
        A[i] = rand() % 1000; 
        if (A[i] > max)
            max = A[i];
    }

    int k = numberOfDigits(max);
    double total_time = 0;

    for (run = 0; run < 5; run++) {
        for (i = 0; i < n; i++)
            copy[i] = A[i];
        clock_t start = clock();
        RadixSort(copy, n, k);
        clock_t end = clock();

        double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
        total_time += time_taken;
    }

    double average_time = total_time / 5.0;
    printf("Average sorting time over 5 runs : %.6f seconds\n", average_time);

    free(A);
    free(copy);
    return 0;
}

