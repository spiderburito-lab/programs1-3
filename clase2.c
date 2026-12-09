#include <stdio.h>
    int main (void){
    int a[10];
    int nm=0;
    for (int i = 0; i < 10; i++)
    {
        printf("ingrese numeros\n");
        scanf("%d",&a[i]);
    }
    for (int i = 0; i < 10; i++)
    {
        if (nm<a[i])
        {
            nm=a[i];
        }
        
    }
    printf("el numero mayor es %d\n",nm);
    











    return 0;
}