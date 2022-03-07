#include<stdio.h>

int main(){
    int n, s = 0;
    scanf("%d", &n);
    
    while(n != 0){
        if(n >= 5){
            n -= 5;
            s += 1;
        }
        else if(n = 4){
            n -= 4;
            s += 1;
        }
        else if(n = 3){
            n -= 3;
            s += 1;
        }
        else if(n = 2){
            n -= 2;
            s += 1;
        }
        else{
            n -= 1;
            s += 1;
        }
    }
    printf("%d", s);
    
    return 0;
}