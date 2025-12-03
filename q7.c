#include <stdio.h>
#include <ctype.h>

int isPalindrome(char str[], int start, int end) {
    
    if (start >= end) {
        return 1;  
    }
    

    
    char leftChar = tolower(str[start]);
    char rightChar = tolower(str[end]);
    
    
    if (leftChar != rightChar) {
        return 0;
    }
    return isPalindrome(str, start + 1, end - 1);
}

int checkPalindrome(char str[]) {

    int length = 0;
    while (str[length] != '\0') {
        length++;
    }

    return isPalindrome(str, 0, length - 1);
}

int main() {
    char str[20];
    scanf("%s", str);
    if(checkPalindrome(str)) printf("1");
    else printf("0");
    
}