#include<stdio.h>

int main(void){

    int num1;
    int num2;
    char op;
    int resultado;
    float resultado_float;
    int loop;
    
 
    
do {
    printf("Digite o Primeiro Numero: ");
    if (scanf(" %d", &num1) != 1 ){
        printf("Numero Invalido!");
        return 1;
    };

    printf("Digite o Segundo Numero: ");
    if (scanf(" %d", &num2) != 1){
        printf("Numero Invalido!");
        return 1;
    };

    printf("Digite o Caracter para fazer o calculo que Deseja Executar: \n"
        "A - (+) SOMA \n"
        "B - (-) SUBTRACAO \n"
        "C - (*) MULTIPLICACAO \n"
        "D - (/) DIVISAO \n");

        if (scanf(" %c", &op) != 1) {
            printf("Letra invalida!");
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
    };

    printf("DESEJA CONTINUAR? \n"
    "1 - SIM \n"
    "2 - NAO \n");
    if (scanf("%d",&loop) != 1 ) {
    printf("Digite um numero valido");
    return 1;
    }else if (loop == 2){
        printf("Encerrando Programa ...");
        return 1;
    }

} while (loop == 1);


return 0;

}