
/* Exercício 1/10 — Boletim Escolar

Objetivo: aplicar tipos de dados, operadores aritméticos, conversão de tipos, validação de scanf e cadeia de if/else if/else.

Requisitos:

Leia três notas de um aluno (use float), uma de cada vez, cada uma com sua própria validação de scanf (!= 1 → mensagem de erro e return 1;).
Calcule a média aritmética simples das três notas.
Classifique o resultado:
Média >= 7.0 → "Aprovado"
Média >= 5.0 e < 7.0 → "Recuperacao"
Média < 5.0 → "Reprovado"
Exiba a média formatada com 2 casas decimais e a situação do aluno.
Preste atenção ao tipo usado na soma e na divisão — pense se existe algum risco de truncamento aqui, e se faz sentido usar float desde o início ou se é preciso algum cast.
Compile com -Wall -Wextra -Wpedantic e confirme ausência de warnings.

Teste obrigatório: pelo menos um caso de cada classificação (Aprovado, Recuperação, Reprovado).
*/


#include<stdio.h>

int main(void) {

    //variaveis de notas
    float nota1;
    float nota2;
    float nota3;
    float media; 

    printf("=============================================================================\n"
           "CONSUTE SUA NOTA DIGITANDO AS NOTAS:N1,N2,N3 PARA OBTER A MEDIA E RESULTADO!\n"
           "=============================================================================\n");
    

    printf("DIGETE A NOTA OBITIDA NA N1:  ");
    if(scanf("%f", &nota1 ) != 1 ){
        printf("Digite um numero valido!\n");
        return 1;
    }

    printf ("DIGITE A NOTA OBITIDA NA N2:  ");
    if(scanf("%f", &nota2 ) != 1 ) {
        printf("Digite um numero valido!\n");
        return 1;
    }

    printf("DIGITE A NOTA OBITIDA NA N3:  ");
    if(scanf("%f", &nota3 ) != 1 ){
        printf("Digite um numero valido!\n");
        return 1;
    }

   media = (nota1 + nota2 + nota3) / 3;

    if (media >= 7){
        printf("PARABENS VOCE FOI APROVADO COM NOTA : %.2f", media);
    }else if (media >= 5 && media < 7 ) {
        printf("FOI QUASE! VOCE FICOU COM NOTA: %.2f E ESTA DE RECUPERACAO", media);
    }else {
        printf("VOCE ESTA REPROVADO COM NOTA: %.2f",media);
    }

    return 0;
}


/*
Nota técnica: 7,5/10

A lógica central está correta e bem testada nos três cenários pedidos,
e você demonstrou entendimento real do ponto de conversão de tipos que eu queria verificar.
Mas a nota reflete duas coisas concretas: não seguir um requisito explícito (2 casas decimais) e a regressão do return 0;
 — nenhum dos dois é falta de entendimento do conceito, mas em engenharia de software, "entender o conceito" e "entregar exatamente o que foi especificado" 
 são coisas diferentes, e a segunda importa tanto quanto a primeira.
 */