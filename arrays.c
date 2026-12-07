#include <stdio.h>
int main(void)
{
    int a[5]={3,2,1,6,7};
    int b[5]={8,6,3,5,4};
    int c[5];

    for (int i = 0; i < 5; i++)
    {
        c[i]=a[i]+b[i];
        printf("suma:[%d]:%d\n",i,c[i]);
    }
    return 0;
}
