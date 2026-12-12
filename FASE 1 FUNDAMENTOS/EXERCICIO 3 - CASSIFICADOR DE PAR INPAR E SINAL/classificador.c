#include<stdio.h>

int main (void) {

    int num;

    printf("DIGITE O VALOR A SER ANALISADO: ");

    if(scanf("%d",&num) != 1){
        printf("Digite um numero valido!\n");
        return 1;
    }

    printf("O NUMERO DIGITADO E: %d ",num);

    //verificação par ou impar 
    if (num % 2 == 0) {
        printf("e PAR");
    }else {
        printf("e IMPAR");
    }

    //verificação se o numero e positivo ou negativo
    if (num > 0 ) {
        printf(" e POSITIVO");
    }else if (num < 0 ){
        printf(" e NEGATIVO");
    }else {
        printf(" igual a 0 e NEUTRO");
    }

    
    return 0;
}