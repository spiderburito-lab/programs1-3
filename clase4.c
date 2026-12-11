#include<stdio.h>
int main (void){
    int a[5],b;
    for (int i = 0; i < 5; i++)
    {
        printf("introduce valores de A\n");
        scanf("%d",&a[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 3; j++)
        {
        if (a[j]>a[j+1]){
            b=a[j];
            a[j]=a[j+1];
            a[j+1]=b;
            }
            
        }
            
    }
    printf("%d %d %d %d %d\n",a[0],a[1],a[2],a[3],a[4]);
    return 0;
}