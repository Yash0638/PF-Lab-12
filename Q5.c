#include<stdio.h>
#include<stdlib.h>
#include<string.h>



int main(){
    char str[30];
    fgets(str, 30, stdin);
    int size = strlen(str);
    if (size > 0 && str[size - 1] == '\n') {
        str[size - 1] = '\0';
        size--;
    }
    char str1[30];
    fgets(str1, 30, stdin);
    int size1 = strlen(str1);
    if (size1 > 0 && str1[size1 - 1] == '\n') {
        str1[size1 - 1] = '\0';
        size1--;
    }

    char *str3 = (char *)malloc(size + size1 + 1);

    str3 = strcat(str, str1);
    printf("%s", str3);

}