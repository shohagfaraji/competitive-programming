#include<stdio.h>
#include<math.h>
int main(){
    float s, f, div;
    scanf("%f%f", &s, &f);
    div=s/f;

    printf("floor %.0f / %.0f = %.0f\n", s , f , floor(div));
    printf("ceil %.0f / %.0f = %.0f\n", s , f , ceil(div));
    printf("round %.0f / %.0f = %.0f\n", s , f , round(div));

    return 0;
}
