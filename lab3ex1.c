//Fibonacci recursiv + iterativ

#include <stdio.h>
#include <stdlib.h>

int FibonacciRecursiv(int n)
    {
        if(n<=1)
            return n;
        else
            return FibonacciRecursiv(n-1) + FibonacciRecursiv(n-2);
    }

void FibonacciIterativ(int n)
    {
        int f0=0,f1=1,fib,i;
        printf("%d %d ", f0, f1);
        for (i=1; i<=n; i++)
        {   fib=f0+f1;
            printf("%d ", fib);
            f0=f1;
            f1=fib;
        }

    }

int main()
    {
        int n;
        printf("n=");
        scanf("%d", &n); 
        printf("Fibonacci: %d\n");
        FibonacciIterativ(n);
        return 0;
    }