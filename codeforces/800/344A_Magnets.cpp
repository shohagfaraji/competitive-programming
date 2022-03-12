#include<stdio.h>

int main(){
    int n, c = 0, tem = 0;
    scanf("%d", &n);
    int a[n];

    for(int i = 0 ; i < n ; i++){
        scanf("%d", &a[i]);
        if(a[i] != tem) c++;
        tem = a[i];
    }
    printf("%d", c);

    return 0;
}
