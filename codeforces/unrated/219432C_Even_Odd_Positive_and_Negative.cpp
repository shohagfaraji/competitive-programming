#include<stdio.h>
int main(){
    int s, i, n=0, o=0, p=0;
    scanf("%d", &s);
    int arr[s];

    for(i=0; i<s; i++){
        scanf("%d", &arr[i]);
        if(arr[i]<0) n=n+1;
        if(arr[i]>0) p=p+1;
        if(arr[i]%2!=0) o=o+1;
        //if(arr[i]%2==0) e=e+1;
    }

    printf("Even: %d\n", s-o);
    printf("Odd: %d\n", o);
    printf("Positive: %d\n", p);
    printf("Negative: %d\n", n);

    return 0;
}
