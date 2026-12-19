#include <stdio.h> 
int main(void){
    int a [100]={0};
    for (int i=0;i!=100;i++){
        a[i]=i+1;
        printf("%d\n",a[i]);
    }
  return 0;  
}