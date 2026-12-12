/*Exercício 2/10 — Conversor de Temperatura com Menu

Objetivo: reforçar switch, operadores aritméticos com conversão de fórmula, float, e validação de entrada — agora em um programa que não reaproveita nada do exercício anterior.

Requisitos:

Exiba um menu com estas opções:
1 — Celsius para Fahrenheit
2 — Fahrenheit para Celsius
3 — Celsius para Kelvin
Leia a opção escolhida como int, com validação de scanf.
Use switch para tratar cada opção.
Dentro de cada case, leia o valor da temperatura a converter (float), também com validação de scanf.
Aplique as fórmulas corretas:
Celsius → Fahrenheit: F = C * 9.0 / 5.0 + 32
Fahrenheit → Celsius: C = (F - 32) * 5.0 / 9.0
Celsius → Kelvin: K = C + 273.15
Exiba o resultado com 2 casas decimais.
Trate opção inválida (fora de 1, 2, 3) com default, imprimindo uma mensagem de erro e encerrando o programa.
Compile com -Wall -Wextra -Wpedantic e confirme ausência de warnings.

Testes obrigatórios: uma conversão de cada tipo (Celsius→Fahrenheit, Fahrenheit→Celsius, Celsius→Kelvin) e um teste com opção de menu inválida (ex: 9).

Dica: preste atenção nas constantes das fórmulas (9.0, 5.0, não 9, 5) — pense no que aconteceria se você escrevesse 9/5 em vez de 9.0/5.0 numa expressão com inteiros.

*/

#include<stdio.h>

int main (void){

    //variaveis 
    float C;
    float F;
    float K;
    int escolha;

    //inicio do programa com menu 
    printf("ESCOLHA UMA OPCAO ENTRE AS DISPONIVEIS ABAIXO: \n"
        "1 - Celsius para Fahrenheit \n"
        "2 - Fahrenheit para Celsius \n"
        "3 - Celsius para Kelvin \n");
    
    //entradas do usuario com validação
    if(scanf("%d", &escolha) != 1 ){
        printf("Numero digitado invalido! \n");
        return 1;
    }

    switch(escolha) {
        case 1:
        printf("DIGITE A TEMPERATURA EM CELCIUS PARA CONVERTER PARA FAHRENHEIT:  ");
        if(scanf("%f", &C) !=1 ) {
            printf("Valor invalido!\n");
            return 1;
        }
        F = C * 9.0 / 5.0 + 32;
        printf("A TEMPERATURA EM FAHRENHEIT E: %.2f\n", F);
        break;

        case 2:
        printf("DIGITE A TEMPERATURA EM FAHRENHEIT PARA CONVERTER PARA CELCIUS:  ");
        if(scanf("%f", &F)!= 1 ){
            printf("Numero invalido!\n");
            return 1;
        }
        C = (F - 32) * 5.0 / 9.0;
         printf("A TEMPERATURA EM CELCIUS E: %.2f\n", C);
        break;

        case 3:
        printf("DIGITE A TEMPERATURA EM CELCIUS PARA CONVERTER PARA KELVIN:  ");
        if(scanf("%f", &C)!= 1 ){
            printf("Numero invalido!\n");
            return 1;
        }
        K = C + 273.15;
         printf("A TEMPERATURA EM KELVIN E: %.2f\n", K);
        break;

        default:
        printf("Encerrando o Programa...\n");
        return 1;
    }

    return 0;
}

/*
Exercício 2/10 — Avaliação final
1. Avaliação geral

Agora está completo. Todas as pendências foram resolvidas: \n consistente em todos os printf de resultado, e o teste do caminho inválido (opção 0) foi executado e confirmou o comportamento esperado do default.

2. Conferindo todos os testes
37.7°C → F: 37.7 * 1.8 + 32 = 99.86. Programa: 99.86. ✓
155.5°F → C: (155.5-32) * 5/9 = 68.6111.... Programa: 68.61. ✓
36.9°C → K: 36.9 + 273.15 = 310.05. Programa: 310.05. ✓
0°C → F: 0 * 1.8 + 32 = 32. Programa: 32.00. ✓ (bom caso de borda testado)
0°F → C: (0-32) * 5/9 = -17.7778. Programa: -17.78. ✓ (e testou um valor negativo — ótimo, outro caso de borda relevante)
34°C → F: 34 * 1.8 + 32 = 93.2. Programa: 93.20. ✓
Opção inválida (0): caiu corretamente no default, imprimiu a mensagem e encerrou. ✓

Todos os sete testes batem com a matemática correta.

3. Pontos positivos
Testou valores de borda que eu nem tinha pedido explicitamente (0 nas duas direções, e um negativo resultante) — isso vai além do mínimo exigido e é exatamente o tipo de teste que expõe bugs que valores "redondos" escondem.
Resolveu as duas pendências da rodada anterior sem eu precisar repetir o pedido em detalhe.
switch, validação, tipos e fórmulas — tudo consistente e correto.
4. Erros encontrados

Nenhum.

5. Análise de segurança

Nada a acrescentar além do que já foi coberto nas rodadas anteriores deste exercício.

6. Boas práticas / nota de estilo (não afeta a nota)

Só um detalhe cosmético para quando quiser: o espaçamento dentro dos parênteses varia um pouco (!=1 ), != 1 ), !=1)). Sem impacto funcional — é só consistência visual, algo que ferramentas como clang-format resolveriam automaticamente num projeto maior.

7. Análise profissional

Este é o padrão que eu quero ver daqui pra frente: quando eu aponto uma pendência, ela volta resolvida e comprovada com o teste certo — não só "eu corrigi, confia". Bom trabalho.

8. Nota técnica: 10/10

Lógica correta, tipos corretos, todos os testes pedidos realizados e conferidos, mais testes de borda espontâneos. Sem pendências.
*/