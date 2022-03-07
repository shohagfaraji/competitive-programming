#include<stdio.h>

int main(){
    int n, m, brd, dm;
    scanf("%d%d", &n, &m);
    
    brd = n * m;
    dm = brd / 2;
    if(brd % 2 == 0 || brd % 2 != 0) printf("%d", dm);
    
    return 0;
}