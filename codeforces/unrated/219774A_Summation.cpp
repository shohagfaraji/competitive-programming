// Online C compiler to run C program online
#include <stdio.h>
#include <math.h>
int main() {
    // Write C code here
    long long int x, i, s=0;
    scanf("%lld", &x);
    int ar[x];
    for(i=0; i<x; i++){
        scanf("%lld", &ar[i]);
        s=s+ar[i];
    }
    
    printf("%lld\n", abs(s));
    
    return 0;
}