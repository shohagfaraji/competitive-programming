// Online C compiler to run C program online
#include <stdio.h>

int main() {
    char x, y, z;
    scanf("%c", &x);
    y=x+32;///shohagfaraji
    z=x-32;
    if(x>=97 && x<=122) printf("%c", z);
    else if(x>=65 && x<=90) printf("%c", y);
    
    return 0;
}