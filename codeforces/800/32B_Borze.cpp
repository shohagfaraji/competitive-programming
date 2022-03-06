#include<stdio.h>
#include<string.h>

int main(){
    char s[201];
    scanf("%s", s);
    
    int ln = strlen(s);
    for(int i = 0 ; i < ln ; i++){
        if(s[i] == '.') printf("0");
        else if(s[i] == '-' && s[i+1] == '.'){
            printf("1");
            i++;
        }
        else if(s[i] == '-' && s[i+1] == '-'){
            printf("2");
            i++;
        }
    }
    return 0;
}
