#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
typedef int *array;
array T;
int partition(int* t, int g, int d){
      int i=g , j=d , pivot=t[g] , temp;
      while(1){
        while( j > g && t[j] > pivot) j--;
        while(i < d && t[i] < pivot) i++;

        if(i<j){
            temp = t[i];
            t[i] = t[j];
            t[j] = temp;
            i++;
            j--;
        }
      else return j;
      } 
} 
void triRapide(int* tab, int g, int d){
     int i;
     if(d>g){
        i = partition(tab,g,d);
        triRapide(tab,g,i);
        triRapide(tab,i+1,d);
     }

}
int main(){
    int n, i;
    float t;
    clock_t t1, t2;

    printf("Veuillez saisir la taille du tableau :");
    scanf("%d",&n);
    T =(int *)malloc(n*sizeof(int));
    srand(time(NULL));
    printf("\nVoici le tableau avant le Tri: \n");
    for (i=0;i<n;i++) {
        T[i] = rand();
        printf ("%d ",T[i]);

    }
    t1 = clock();
    triRapide(T,0,n-1);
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