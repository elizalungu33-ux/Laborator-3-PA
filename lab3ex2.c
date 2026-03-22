//Indicatii turnurile Hanoi
#include <stdio.h>
#include <stdlib.h>

int Hanoi(int disk, char source, char dest, char aux)
{
    if (disk == 1)
        {printf("Muta disc 1 de la %c la %c\n", source, dest);
         return 0;}
    Hanoi(disk - 1, source, aux, dest);
    printf("Muta disc %d de la %c la %c\n", disk, source, dest);
    Hanoi(disk - 1, aux, dest, source);
}   

int main()
{
    int n;
    printf("Numarul de discuri: ");
    scanf("%d", &n);
    printf("Mutarile sunt:\n");
    Hanoi(n, 'A', 'C', 'B');
    return 0;
}

