#include<stdio.h>
#include<time.h>
#include <stdlib.h>

int main (void){
    int a[5];
    int b;
    srand(time(NULL));

    for (int i = 0; i < 5; i++)
    {
        a[i]= rand()%10;
       
    }
    printf("%d %d %d %d %d\n",a[0],a[1],a[2],a[3],a[4]);
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 4-i; j++)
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