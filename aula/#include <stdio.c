    #include <stdio.h>

    int main(){
       float n1, n2, media;

       printf("informe a nota 1: ");
       scanf("%f", &n1);

       printf("informe a nota 2: ");
       scanf("%f", &n2);

       media = (n1 + n2) / 2;

       printf("a media das notas é %.1f", media);

       return 0;
    }