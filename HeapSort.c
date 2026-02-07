#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

typedef int *array;
array T;

void restore_heap (int* T,int n, int i) {
    int max = i, left = 2*i+1, right = 2*i+2, x;
    if (left < n && T[max] < T[left])  max=left;
    if (right < n && T[max] < T[right]) max=right;
    if (max != i) {
        x = T[i];
        T[i] = T[max];
        T[max] = x;
        restore_heap (T,n,max);
    }
}

void sort_heapsort(int* T, int n) {
    int i, x;
    for (i=n/2-1;i>=0;i--){
        restore_heap (T,n,i);
    }
    for (i=n-1;i>0;i--) {
        x = T[i];
        T[i] = T[0];
        T[0] = x;
        restore_heap (T,i,0);
    }

}

int main (){
    int n, i;
    float t;
    clock_t t1,t2;

    printf("Veuillez saisir la taille du tableau :");
    scanf("%d",&n);
    T =(int *)malloc(n*sizeof(int));
    srand(time(NULL));
    printf("\nVoici le tableau avant le Tri: \n");
    for (i=0;i<n;i++) {
        T[i] = rand();
        printf ("%d ",T[i]);

    }

    t1= clock();
    sort_heapsort(T,n);
    t2 = clock();
    t = (float) (t2-t1)/CLOCKS_PER_SEC;
    printf ("\n Le temps d'execution : %f",t);
    printf ("\n Voici le tableau apres le Tri: \n");
    for (i=0;i<n;i++) {
        printf ("%d ",T[i]);
    }
    free(T);
    return 0;
}
