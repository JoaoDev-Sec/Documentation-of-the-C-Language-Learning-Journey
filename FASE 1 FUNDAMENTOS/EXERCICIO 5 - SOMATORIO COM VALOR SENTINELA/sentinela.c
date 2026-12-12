#include<stdio.h>

int main(void){


    

    int num1 = 1;
    int sentinela = -1;
    int soma = 0;
    int quantidade = 0;
    int maior;
    int menor;

     printf("CASO QUERIA ENCERRAR O PROGRAMA USE O VALOR SENTINELA DIGITE -1 QUANDO QUISER ENCERRAR!\n");

    printf("DIGITE O NUMERO A SER SOMADO: ");

        if (scanf("%d",&num1) != 1){
        printf("Numero digitado Invalido!\n");
        return 1;
        }

        //validação se o primeiro numero digitado foi 1
        if (num1 == -1 ){
            printf("SENTINELA DIGITADO COMO PRIMEIRO ARGUMENTO, ENCERRANDO O PROGRAMA...\n");
            return 1;
        }
    
        maior = num1;
        menor = num1;
    
    while (num1 != sentinela) {
   
        soma = soma +num1;
        quantidade ++;


        //QUARDAR O MAIOR
        if (num1 > maior) {
            maior = num1;
        }

        //QUARDA O MENOR
        if (num1 < menor) {
            menor = num1;
        }
        

    
        printf("DIGITE O NUMERO A SER SOMADO: ");
        if (scanf("%d", &num1) != 1) {
            printf("Numero digitado Invalido!\n");
            return 1;
        }


    
        if (num1 == sentinela){
        double media = (double)soma / quantidade;
        printf("A SOMA TOTAL DOS NUMEROS DIGITADOS E: %d\n",soma);
        printf("A QUANTIDADE DE NUMEROS DIGITADOS E: %d\n",quantidade);
        printf("O MAIOR NUMERO DIGITADO FOI: %d\n",maior);
        printf("O MENOR NUMERO DIGITADO FOI: %d\n",menor);
        printf("A MEDIA DOS NUMEROS DIGITADOS E: %.2f\n", media);
        printf("Sentinela Ativado, Encerrando programa ...\n");
        return 1;

        }
    
        
    }
    

return 0;

}