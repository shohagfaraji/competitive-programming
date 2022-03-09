#include<stdio.h>

int main(){
    int l, b, c = 0;
    scanf("%d%d", &l, &b);
    
    while(l<=b){
        l *= 3;
        b *= 2;
        c += 1;
    }
    printf("%d", c);
    
    return 0;
}