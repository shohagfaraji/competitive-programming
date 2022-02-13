#include<stdio.h>
int main(){
    int n, i, j, s;
    scanf("%d", &n);
    int ar[n];
    //online coding
    for(i=0; i<n; i++){
        scanf("%d", &ar[i]);
    }
    s=n-1;
    for(j=s; j>=0; j--){
        printf("%d ", ar[j]);
    }
    return 0;
}