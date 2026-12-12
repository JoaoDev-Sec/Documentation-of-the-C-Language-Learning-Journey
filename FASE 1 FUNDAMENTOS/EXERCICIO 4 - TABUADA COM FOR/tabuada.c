#include<stdio.h>

int main (void) {

    int num; // numero da tabuada
    int soma = 0; //variavel para guardar a soma da tabuada

    printf("DIGITE O NUMERO AO QUAL VOCE QUER VER A TABUADA: ");

    if (scanf("%d", &num) != 1){
        printf("Digite um numero valido!\n");
        return 1;
    }

    if (num > 0){
        printf("O NUMERO DIGITADO E: %d (POSITIVO) TABUADA E SOMA ABAIXO:\n",num);
    }else if (num < 0 ){
        printf("O NUMERO DIGITADO E: %d (NEGATIVO) TABUADA E SOMA ABAIXO:\n",num);
    }else {
        printf("O NUMERO DIGITADO E: %d (NEUTRO) TABUADA E SOMA ABAIXO:\n",num);
    }

//for que realiza a operação da tabuada indo de 1 a 10
 for (int i = 1; i <= 10; i++ ){
     printf("%d x %d = %d\n", num, i, num * i);

}

//for que pega os valores da tabuada armazena na soma e soma eles 
for (int i = 1; i <= 10; i++ ){
    soma = soma + (num * i );
}

    printf("A SOMA DA TABUADA E: %d\n",soma);



    return 0;
}