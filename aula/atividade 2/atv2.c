    #include <stdio.h>

    int main(){
       float ht, vh, pd, sb, td, sl;

       printf("horas trabalhadas: ");
       scanf("%f", &ht);

       printf("valor da hora trabalhada: ");
       scanf("%f", &vh);

       printf("percentual de desconto: ");
       scanf("%f", &pd);

       sb = ht * vh;
       td =(pd / 100) * sb;
       sl = sb - td;

       printf("\n salário bruto: %.0f", sb);
       printf("\n desconto total: %.0f", td);
       printf("\n salário líquido: %.0f", sl);

       return 0;
    }