#include<stdio.h>

int main(){
    int x, y;
    scanf("%d%d", &x, &y);
    
    for(int i = 0 ; i < y ; i++){
        if(x % 10 == 0) x /= 10;
        else x -= 1;
    }
    printf("%d", x);
    
    return 0;
}