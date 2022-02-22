#include <stdio.h>
#include <string.h>

int main() {

    int n, x, y;
    scanf("%d", &n);
    char s[101];

    for(int i = 1 ; i <= n ; i++){
        scanf("%s", s);
        x = strlen(s) - 2;
        y = strlen(s) - 1;
        if(x > 8) printf("%c%d%c\n", s[0], x, s[y]);
        else printf("%s\n", s);
    }

    return 0;
}
