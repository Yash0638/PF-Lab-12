#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int sumDigits(int n){
    if(n == 0) return 0;
    return (n % 10) + sumDigits(n / 10); //443
}

int root(int n){
    if(n >= 0 && n <= 9) return n;
    int digitsum = sumDigits(n);
    return root(digitsum);

}

int main(){
    int n;
    scanf("%d", &n);
    
    int res = root(n);
    printf("Digital root is: %d", res);
}