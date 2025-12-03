#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char temp[1024];  
    char *str = NULL;
    size_t len;

    printf("Enter a string: ");
    
   
    
    
    len = strlen(temp);
    if (len > 0 && temp[len - 1] == '\n') {
        temp[len - 1] = '\0';
        len--;
    }

    
    str = (char *)malloc((len + 1) * sizeof(char));
    
    strcpy(str, temp);

    printf("\nOriginal string: %s\n", str);
    printf("Reversed string: ");
    

    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");

    free(str);
    
}