    #include <stdio.h>

    int main(){
       float base, altura, area;

       printf("base: ");
       scanf("%f", &base);

       printf("altura: ");
       scanf("%f", &altura);

       area = base * altura / 2;

       printf("a Area do triângulo é %.1f", area);

       return 0;
    }