#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
typedef int *array;
array T;

void GnomeSort (int* T, int n){
    int i=0, p;
    while (i < (n-1)) {
        if (T[i] <= T[i+1]) i++;
        else {
            p= T[i];
            T[i] = T[i+1];
            T[i+1] = p;
            if (i == 0) i++;
            else i--;
        }
    }
}
int main(){
    int n,i;
    float t;
    clock_t t1, t2;
    printf("Veuillez saisir la taille du tableau T :");
    scanf("%d", &n);
    T =(int *)malloc(n*sizeof(int));
    srand(time(NULL));
    printf("\nVoici le tableau avant le Tri :");
    for (i=0;i<n;i++) {
        T[i]= rand();
        printf ("%d ", T[i]);
    }
    t1 = clock();
    GnomeSort (T,n);
    t2 = clock();
    t = (float) (t2-t1)/CLOCKS_PER_SEC;
    printf ("\n le temps d'execution : %f",t);
    printf ("\nVoici le tableau apres le Tri: \n");
    for (i=0;i<n;i++) {
        printf ("%d ",T[i]);

    }
    free(T);
    return 0;
}
