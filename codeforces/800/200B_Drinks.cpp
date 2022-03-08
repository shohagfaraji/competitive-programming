#include<stdio.h>

int main(){
    int n, ttl = 0;
    scanf("%d", &n);
    int a[n];
    
    for(int i = 0 ; i < n ; i++){
        scanf("%d", &a[i]);
        ttl += a[i];
    }
    float av = (float) ttl / n;
    
    printf("%f", av);
    
    return 0;
}