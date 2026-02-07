#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void bubbleSortOpt(int arr[], int n) {
    int m = n - 1;
    int change = 1;
    while (change) {
        change = 0;
        for (int i = 0; i < m; i++) {
            if (arr[i] > arr[i + 1]) {
                // Swap
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                change = 1;
            }
        }
        m--;
    }
}

int main() {
    int n;
    printf("Enter the size of the array (n): ");
    scanf("%d", &n);

    printf("Execution\tTime (seconds)\n");

    double total_time = 0.0;

    for (int exec = 1; exec <= 5; exec++) {
        int *array = (int*)malloc(n * sizeof(int));
        for (int i = 0; i < n; i++) {
            array[i] = rand() % 1000 + 1; 
        }
        clock_t start = clock();
        bubbleSortOpt(array, n);
        clock_t end = clock();
        double elapsed = ((double)(end - start)) / CLOCKS_PER_SEC;

        printf("%d\t%.6f\n", exec, elapsed);

        total_time += elapsed;
        free(array);
    }

    double avg_time = total_time / 5.0;
    printf("Average Time\t%.6f\n", avg_time);

    return 0;
}
