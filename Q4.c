#include<stdio.h>
#include<stdlib.h>



int main(){
    int *ptr = (int *)calloc(10, 4);
    ptr[0] = 4;
    ptr[9] = 12;

    printf("%d %d\n", ptr[0], ptr[9]);
    
    free(ptr);

    *ptr = (int *)malloc(4 * 4);
    ptr[0] = 8;
    ptr[3] = 21;

    printf("%d %d", ptr[0], ptr[3]);

    free(ptr);

}