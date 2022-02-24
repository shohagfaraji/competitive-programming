#include <stdio.h>

int main(){
    int n, i;
    scanf("%d", &n);

    if(n >= 1) printf("I hate ");
    for(i = 2; i <= n; i+=1){
        if(i >= 2) printf("that ");
        if(i%2 == 0) printf("I love ");
        else printf("I hate ");
    }

    printf("it");

    return 0;
}
