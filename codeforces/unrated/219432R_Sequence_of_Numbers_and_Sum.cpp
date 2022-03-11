#include<stdio.h>

int main(){
    int n, m, sum, sm, min, max;


    while(1){
        scanf("%d%d", &n, &m);
        if(n < 1 || m < 1) return 0;
        if(n > m){
            min = m;
            max = n;
        }
        else{
            min = n;
            max = m;
        }
        for(int i = min ; i <= max ; i++){
            printf("%d ", i);
        }
        min--;
        sum = (max * (max + 1)) / 2;
        sm = (min * (min + 1)) / 2;

        printf("sum =%d\n", sum - sm);
        
    }
    return 0;
}
