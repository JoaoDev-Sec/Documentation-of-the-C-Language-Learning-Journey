#include<stdio.h>

int main (void){

    int ano; // variavel que vai receber o ano


    printf("DIGITE O ANO A SER VERIFICADO: "); // pergunta ao usuario

    if(scanf("%d",&ano) != 1 ) { //entrada do usuario
    printf("Digite um numero valido!\n"); // verificação da entrada
    return 1;
    }




    // validação de bissexto: divisivel por 4 mas nao por 100 ou divisivel por 400
    if ((ano % 4 == 0 && ano % 100 != 0) || (ano %400 == 0)) {
    printf("O ANO DE %d E BISSEXTO!\n",ano);
    //validação de ano nao bissexto: sendo divisivel por 100 e nao divisivel por 400
    }else {
    printf("O ANO DE %d NAO E BISSEXTO\n",ano);
    }


    return 0;

}