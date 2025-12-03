#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("Enter array size: ");
    scanf("%d", &n);
    int *ptr = (int *)malloc(n * 4);
    int i;
    for(i=0;i<n;i++){
        scanf("%d", &ptr[i]);
    }
    for(i=0;i<n;i++){
        printf("%d\n", ptr[i]);
    }
    
    free(ptr);


}