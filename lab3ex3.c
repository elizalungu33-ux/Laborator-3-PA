//Afisare vector prin subprogram recursiv
#include <stdio.h>
#include <stdlib.h>

void afisare(int v[], int n)
    {
        if(n==0)
            return;
        else
        {
            printf("%d ", v[n-1]);
            afisare(v, n-1);
        }
    }

int main()
    {
        int n;
        printf("n=");
        scanf("%d", &n);
        int v[n];
        for(int i=0; i<n; i++)
            {printf("v[%d]=", i);
             scanf("%d", &v[i]);}
        printf("Vectorul este: ");
        afisare(v, n);
        return 0;
    }