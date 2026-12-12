#include<stdio.h>

int main (void) {

    float saldo = 1000.00;
    int user;
    int r;
    float deposito;
    float saque;
    
 do {

        do {

            //MENU
            printf ("COMO A CASPTONE PODE TE AJUDAR HOJE? ESCOLHA UMA DAS ALTERNATIVAS A BAIXO: \n"
            "1 - CONSULTAR SALDO \n"
            "2 - DEPOSITAR\n"
            "3 - SACAR\n"
            "4 - SAIR\n");
    
            //BLOQUEANDO LETRAS       
            if(scanf("%d", &user) != 1 ){
            printf("VOCE DIGITOU UMA LETRA, DIGITE UM NUMERO VALIDO!");
            while ((r = getchar()) != '\n' && r != EOF) {}
            continue;
            }

            // BLOQUEANDO NUMEROS QUE NAO ESTEJAM ENTRE 1 E 4
            if(user < 1 || user >= 5 ) { 
            printf("DIGITE UM NUMERO DENTRE OS DA ALTERNATIVA DO MENU!\n");
            continue;
            }
            break;

        }while (1);

        switch (user) {
            case 1:
            printf("SEU SALDO ATUAL E DE R$: %.2f\n",saldo);
            break;

            case 2: 
            printf ("DIGITE O VALOR QUE DESEJA DEPOSITAR: ");
        
            do {
                //VALIDAÇÃO DE LETRA DIGITADA PELO USUARIO
                if (scanf("%f", &deposito) != 1 ) {
                printf("VOCE DIGITOU UMA LETRA, DIGITE UM VALOR NUMERICO PARA O DEPOSITO!\n");
                while ((r = getchar()) !='\n' && r != EOF) {}
                continue;    
                }

                //VALIDAÇÃO DO ZERO E NUMERO NEGATIVO
                if (deposito <= 0){
                printf("DIGITE UM VALOR POSITIVO PARA DEPOSITO!\n");
                continue;
                }
                break;
            }while (1);

            saldo = saldo + deposito;
            printf ("SEU NOVO SALDO E DE R$:%.2f\n", saldo);
            break;

            case 3:
            printf("SEU SALDO DISPONIVEL PARA SAQUE E R$: %.2f, DIGITE O VALOR QUE DESEJA SACAR:", saldo);
            do{
                if(scanf("%f", &saque) != 1 ){
                printf("VOCE DIGITOU UMA LETRA, DIGITE UM VALOR NUMERICO PARA O SAQUE!\n");
                while ((r = getchar()) !='\n' && r != EOF) {}
                continue;
                }

                if (saque <= 0) {
                printf("VALOR DIGITADO E 0, DIGITE UM NUMERO VALIDO PARA SAQUE!\n");
                continue;
                }

                if (saque > saldo){
                    printf("SALDO INSUFICIENTE PARA SAQUE!, TENTE NOVAMENTE!\n");
                    continue;
                }

                saldo = saldo - saque;
                printf("SEU SAQUE FOI DE R$: %.2f , E SEU NOVO SALDO E DE R$: %.2f\n", saque, saldo);
            break;
            }while(1);
            break;

            case 4:
                printf("Encerrando o programa. A Capstone agradece a preferencia!\n");
                return 0;



            default:
            return 1;
        }

    break;
    }while(1); 
    

   

 return 0;
}