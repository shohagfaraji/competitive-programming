#include <stdio.h>

int main() {

    int n, flag=-1, x;
    scanf("%d", &n);
    int ar[n];

    for(int i = 0 ; i < n ; i++){
        scanf("%d", &ar[i]);
    }
    scanf("%d", &x);

    for(int j = 0 ; j < n ; j++){
        if(x == ar[j]){
        flag = j;
        break;
        }
    }
    if(flag != -1 ) printf("%d\n", flag);
    else printf("-1\n");

    return 0;
}
