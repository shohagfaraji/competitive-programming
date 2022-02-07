// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    int n, i, s;
    scanf("%d", &n);
    for(i=1; i<=12; i++){
        s=i*n;
        printf("%d * %d = %d\n", n, i, s);
    }
    ///shohagfaraji
    return 0;
}