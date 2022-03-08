#include<stdio.h>

int main(){

    int n;
    scanf("%d", &n);

    if(n <= 2) {
        for(int i = n ; i > 0 ; i--) {
        printf("%d ", i);
        }
    }
    else{
        printf("%d ", n);
        for(int i = 1 ; i < n ; i++) {
            printf("%d ", i);
        }
    }

    return 0;
}