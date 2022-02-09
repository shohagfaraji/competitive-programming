//credit to my teacher prof. dr. engeenier Akash vai
#include<stdio.h>
int main(){
    char x;
    scanf("%c", &x);

    if(x>47 && x<58){
            printf("IS DIGIT\n");
    }
    else if(x>64 && x<91){
        printf("ALPHA\nIS CAPITAL");
    }
    else if(x>96 && x<123){
        printf("ALPHA\nIS SMALL");
    }

    return 0;
}
