#include <stdio.h>
int main(void)
{
    int A[10],n,mayor;

    for (int i = 0; i < 10; i++)
    {
        scanf("%i",&n);
        A[i]=n;
        printf("numeros:[%d] %d\n",i,A[i]);
        if (A[i]>mayor)
        {
            mayor=A[i];
        }
    }
    printf("mayor:%d\n",mayor);
    return 0;
}