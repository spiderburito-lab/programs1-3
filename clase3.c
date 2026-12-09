#include <stdio.h>
int main (void){
    int a[5];
    int c=0;
    for(int i = 0 ; i < 5; i++)
    {
        printf("ingrese numeros\n");
        scanf("%d",&a[i]);
        
    }
    printf("%d %d %d %d %d\n",a[0],a[1],a[2],a[3],a[4]);
    for (int j = 0; j<2.5; j++)
    {
        c=a[j];
        a[j]=a[4-j];
        a[4-j]=c;

    }
    printf("%d %d %d %d %d\n",a[0],a[1],a[2],a[3],a[4]);
    return 0;
}