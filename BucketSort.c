#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct Node {
    float value;
    struct Node *next;
} Node;

void insertSorted(Node **head, float x) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->value = x;
    newNode->next = NULL;

    if (*head == NULL || (*head)->value >= x) {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    Node *current = *head;
    while (current->next != NULL && current->next->value < x)
        current = current->next;

    newNode->next = current->next;
    current->next = newNode;
}

void bucketSort(float A[], int n) {
    Node **B = (Node **)malloc(n * sizeof(Node *));

    for (int i = 0; i < n; i++)
        B[i] = NULL;

    for (int i = 0; i < n; i++) {
        int index = (int)(n * A[i]);   
        if(index >= n) index = n-1;   
        insertSorted(&B[index], A[i]);
    }

    int k = 0;
    for (int i = 0; i < n; i++) {
        Node *current = B[i];
        while (current != NULL) {
            A[k++] = current->value;
            Node *temp = current;
            current = current->next;
            free(temp); 
        }
    }

    free(B);
}

int main() {
    int n, run;
    printf("Enter the number of elements n: ");
    scanf("%d", &n);

    float *A = (float *)malloc(n * sizeof(float));
    float *copy = (float *)malloc(n * sizeof(float)); 

    srand(time(NULL));
    for (int i = 0; i < n; i++)
        A[i] = (float)rand() / RAND_MAX;

    double total_time = 0;

    for (run = 0; run < 5; run++) {
        for (int i = 0; i < n; i++)
            copy[i] = A[i];

        clock_t start = clock();
        bucketSort(copy, n);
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

