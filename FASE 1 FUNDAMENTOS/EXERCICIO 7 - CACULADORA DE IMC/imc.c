#include<stdio.h>

int main(void) {

    float peso;
    float altura;
    float imc;


    printf("DIGITE O PESO EM KG: ");

    //validação da entrada do usuario
    if(scanf("%f", &peso) != 1) {
        printf("Digite um valor valido!\n");
        return 1;
    }

    //tratamento do zero no peso
    if (peso == 0) {
        printf("NUMERO DIGITADO E IGUAL A 0, DIGITE UM NUMERO VALIDO! ENCERRANDO O PROGRAMA..\n");
        return 1;
    }

    //tratamento de numeros negativos no peso
    if (peso < 0) {
        printf("O NUMERO DIGITADO E NEGATIVO! DIGITE UM NUMERO VALIDO! ENCERRANDO O PROGRAMA...\n");
        return 1;
    }

    

    printf("DIGITE A ALTURA EM METROS: ");

    //validação da entrada do usuario
    if(scanf("%f", &altura) != 1 ) {
        printf("Digite um valor Valido!\n");
        return 1;
    }

    //tratamento de zero na altura
    if (altura == 0 ) {
        printf("NUMERO DIGITADO E IGUAL A 0, DIGITE UM NUMERO VALIDO! ENCERRANDO O PROGRAMA..\n");
        return 1;
    }

    //tratamento de numero negativo na altura
    if (altura < 0) {
      printf("O NUMERO DIGITADO E NEGATIVO! DIGITE UM NUMERO VALIDO! ENCERRANDO O PROGRAMA...\n");
      return 1;  
    }

    // FORMULA DO IMC
    imc = peso / (altura * altura);

    if (imc < 18.5) {
        printf("SEU IMC ATUAL E: %.2f VOCE ESTA ABAIXO DO IMC RECOMENDADO!\n",imc);
    }else if (imc >= 18.5 && imc < 25.0) {
        printf("SEU IMC ATUAL E: %.2f VOCE ESTA NO PESO NORMAL SEGUNDO O RECOMENDADO PELO IMC!\n", imc);
    }else if (imc >= 25.0 && imc < 30.0) {
        printf("SEU IMC ATUAL E: %.2f VOCE ESTA ACIMA DO PESO IDEAL SEGUNDO O IMC!\n",imc);
    }else {
        printf("SEU IMC ATUAL E: %.2f VOCE ESTA EM ESTADO DE OBESIDADE SEGUNDO O IMC!\n",imc);
    }




    return 0;

}