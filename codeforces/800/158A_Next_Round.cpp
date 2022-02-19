#include<stdio.h>
int main(){
    int n, s, i, cnt=0;
    scanf("%d%d", &n, &s);
    int ar[n];

    for(i=0; i<n; i++) scanf("%d", &ar[i]);

    for(i=0; i<n; i++){
        if(ar[i] > 0 && ar[i] >= ar[s-1]) cnt++;
    }

    printf("%d", cnt);

    return 0;
}
