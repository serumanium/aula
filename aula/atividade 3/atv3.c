    #include <stdio.h>

    int main(){
       float VM, T, D, L;

       printf("informe a velocidade média: ");
       scanf("%f", &VM);

       printf("informe o tempo (em horas): ");
       scanf("%f", &T);

       D = T * VM;

       L = D/12;

       printf("\n A velocidade média foi de %.0f Km/h", VM);

       printf("\n A viagem durou %.0f horas", T);

       printf("\n Você andou %.0f Km", D);

       printf("\n O consumo de gasolina foi de %.1f \n litros", L);

       return 0;
    }