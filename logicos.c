#include<stdio.h>

int main(void){

    int num1;
    int num2;
    char op;
    int resultado;
    float resultado_float;
    int qnt;

    printf("QUANTOS CALCULOS DESEJA FAZER?: \n");
    if (scanf(" %d", &qnt) != 1 ) {
        printf("Digite um numero Valido! \n");
        return 1;
    }
    
    if (!(qnt > 0 && qnt <= 10)) {
        printf("Digite um numero Valido! Que Seja Maior que 0 e Menor ou igual a 10! \n");
        return 1;
    }
     

for (int i = 0; i < qnt; i++) {

    printf("Digite o Primeiro Numero: ");
    if (scanf(" %d", &num1) != 1 ){
        printf("Numero Invalido!\n");
        return 1;
    }

    printf("Digite o Segundo Numero: ");
    if (scanf(" %d", &num2) != 1){
        printf("Numero Invalido!\n");
        return 1;
    }

    printf("Digite o Caracter para fazer o calculo que Deseja Executar: \n"
        "A - (+) SOMA \n"
        "B - (-) SUBTRACAO \n"
        "C - (*) MULTIPLICACAO \n"
        "D - (/) DIVISAO \n");

        if (scanf(" %c", &op) != 1) {
            printf("Letra invalida! \n");
            return 1;
        }


    
    switch (op) {
        case 'A':
        case 'a':
        resultado = num1 + num2;
        printf("O RESULTADO DO CALCULO ESCOLHIDO E: %d \n", resultado);
        break;

        case 'B':
        case 'b':
        resultado = num1 - num2;
        printf("O RESULTADO DO CALCULO ESCOLHIDO E: %d \n", resultado);
        break;

        case 'C':
        case 'c':
        resultado = num1 * num2;
        printf("O RESULTADO DO CALCULO ESCOLHIDO E: %d \n", resultado);
        break;

        case 'D':
        case 'd':
        if (num2 == 0) {
            printf("Digite um numero Diferente de 0!");   
             return 1;
        }
        resultado_float = (float) num1 / num2;
        printf("O RESULTADO DO CALCULO ESCOLHIDO E: %.2f\n", resultado_float);
        break;

        default:
        printf("Opcao invalida! Digite A, B, C ou D.\n");
        return 1;
    }

    

}


return 0;

}