// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    int x, y, m;
    scanf("%d%d", &x, &y);
    
    if(x>=y) m=x;
    else m=y;
    
    if(m==6){
        printf("1/6\n");
    }
    else if(m==5){
        printf("1/3\n");
    }
    else if(m==4){
        printf("1/2\n");
    }
    else if(m==3){
        printf("2/3");
    }
    else if(m==2){
        printf("5/6");
    }
    else if(m==1){
        printf("1/1");
    }
    
    return 0;
}