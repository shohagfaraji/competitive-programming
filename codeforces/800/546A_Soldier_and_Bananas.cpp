#include <stdio.h>

int main(){
    int n, k, w, i, cst = 0, ned;
    scanf("%d%d%d", &k, &n, &w);

    for(i = 1 ; i <= w ; i++){
        cst = cst + (k * i);
    }
    if(cst <= n) printf("0\n");
    else { ned = (cst - n);
        printf("%d\n", ned);
    }

    return 0;
}
