#include<stdio.h>
int main(){
    int n, i, max;

    scanf("%d", &n);
    int s[n];
    for(i=0; i<n; i++){
        scanf("%d", &s[i]);
    }
     max=s[0];
    for(i=0; i<n; i++){
        if(s[i]>max)
            max=s[i];
    }
    printf("%d\n", max);
    return 0;
}