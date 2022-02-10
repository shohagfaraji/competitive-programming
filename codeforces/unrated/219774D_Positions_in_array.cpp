// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    int n, i;
    scanf("%d", &n);
    int ar[n];
    
    for(i=0; i<n; i++){
        scanf("%d", &ar[i]);
        if(ar[i]<=10) printf("A[%d] = %d\n", i, ar[i]);
    }
    
    return 0;
}