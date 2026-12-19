#include <stdio.h>
int main(void)
{
    char A[100];
    int i = 0;
    
    if(fgets(A, sizeof(A), stdin) != NULL)
    {
        while(A[i] != '\0' && A[i] != '\n')
        {
            i++;
        }
        
        int j = 0;
        int espali= 1;
        
        while(j < i / 2)
        {
            if(A[j] != A[i - j - 1])
            {
                espali = 0; 
                break;
            }
            j++;
        }
        
        if(espali)
        {
            printf("La cadena es un palíndromo.\n");
        }
        else
        {
            printf("La cadena no es un palíndromo.\n");
        }
    }
    else
    {
        printf("Error al leer la cadena.\n");
    }   
    return 0;
}
