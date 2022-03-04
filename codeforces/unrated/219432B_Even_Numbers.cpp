#include<stdio.h>

int main(){
    int n, c = 0;
    scanf("%d", &n);
    
    for(int i = 2 ; i <= n ; i += 2){
        if(i % 2 == 0) printf("%d\n", i);
        c += 1;
    }
    if(c == 0) printf("-1\n");
    
    return 0;
}