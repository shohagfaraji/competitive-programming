#include <stdio.h>

int main() {
    int n, y, m, d, r;
    scanf("%d", &n);
    y=n/365;
    printf("%d years\n", y);
    r=n%365;
    m=r/30;
    printf("%d months\n", m);
    d=r%30;
    printf("%d days\n", d);

    return 0;
}
