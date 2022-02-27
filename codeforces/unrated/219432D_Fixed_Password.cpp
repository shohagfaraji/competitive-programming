#include <stdio.h>

int main(){
    int n, p = 1999, flag = 0;

    for(int i = 1 ; flag != 1 ; i++){
        scanf("%d", &n);
        if(n == p){
            flag = 1;
            printf("Correct\n");
            return 0;
        }
        else printf("Wrong\n");
    }

    return 0;
}
