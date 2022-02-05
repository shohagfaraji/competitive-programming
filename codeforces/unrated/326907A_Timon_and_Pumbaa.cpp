// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int a, b, x, y;
    scanf("%d%d", &a, &b);
    x=a-b;
    if(x>=0 && a>b) printf("%d\n", x);
    if(a<=b) printf("0\n");
    
    return 0;
}