#include <stdio.h>

int main() {
 
    int a, f, r;
    scanf("%d", &a);

    r = a % 10;
    f = a / 10;

    if(r % f == 0 || f % r == 0) printf("YES\n");
    else printf("NO\n");

    return 0;
}
