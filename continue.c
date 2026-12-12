#include<stdio.h>

int main(void) {

    int num;
    int c;
   

    do {

        printf("DIGITE UM NUMERO DE 1 A 100: ");
        if (scanf("%d", &num) != 1 || num > 100 || num <= 0 ){
            printf("NUMERO INVALIDO TENTE NOVAMENTE\n");
            while ((c = getchar()) !='\n' && c != EOF) {}
            continue;
        }
        break;

    } while (1);

    printf("O USUARIO DIGITOU O NUMERO: %d É VALIDO!\n",num);

    return 0;
} 