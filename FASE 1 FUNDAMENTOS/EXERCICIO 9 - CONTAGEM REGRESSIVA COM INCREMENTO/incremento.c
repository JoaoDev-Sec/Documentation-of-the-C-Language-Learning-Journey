#include<stdio.h>

int main(void) {

    int num;
    int r;
    
    
    do {
        printf("DIGITE O PRIMEIRO NUMERO PARA INICIAR A CONTAGEM REGRESSIVA: ");

        if (scanf("%d",&num) != 1) {
            printf("DIGITE APENAS NUMEROS! TENTE NOVAMENTE.\n");
            while ((r = getchar()) !='\n' && r != EOF) {} 
            continue;
        }

        if (num <= 0 || num > 10) {
            printf("DIGITE UM NUMERO VALIDO!\n");
            continue;
        }
        
        break;

    } while(1);

    printf("A CONTAGEM REGRESSIVA ESTA COMEÇANDO ...%d\n", num);
    
        for (int i = num; i >= 1; i--) {
           printf("%d\n", i);   
        }
        printf("FOGUETE SENDO LANÇADO!!!!!\n");




    int x = 5;
        printf("x++ imprime (valor antigo): %d\n", x++);
        printf("Valor de x apos o pos-incremento: %d\n", x);
     x = 5;
        printf("++x imprime (valor ja incrementado): %d\n", ++x);
        printf("Valor de x apos o pre-incremento: %d\n", x); 
    
    return 0;


}