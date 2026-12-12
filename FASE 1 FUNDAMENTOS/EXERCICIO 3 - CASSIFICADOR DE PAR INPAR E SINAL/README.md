Exercício 3 — Classificador de Número (par/ímpar e sinal)
Nota da Revisão: 9,5 / 10
Conceitos: operador módulo (%), operadores relacionais, if/else if/else.

🎯 Objetivo
Classificar um número inteiro quanto à paridade e ao sinal ao mesmo tempo, prestando atenção especial ao caso do zero, que não é nem positivo nem negativo.

📋 O que foi pedido
Ler um número inteiro, com validação de scanf.
Classificar quanto à paridade: par ou ímpar (usando %).
Classificar quanto ao sinal: positivo, negativo ou zero.
Imprimir as duas classificações juntas em uma única frase.
Tratar o caso especial de zero com cuidado — zero não é positivo nem negativo.
Compilar com -Wall -Wextra -Wpedantic sem warnings.
Testar: um positivo par, um positivo ímpar, um negativo par, um negativo ímpar e zero.


🧠 Principal Lição Aprendida
A cadeia if (num > 0) ... else if (num < 0) ... else ... já trata o zero naturalmente no else, sem precisar de nenhuma condição extra — não cai em nenhum dos dois ramos anteriores, então cai automaticamente no "nem um nem outro". Também aprendi que o comportamento do operador % com números negativos em C não segue necessariamente a "matemática pura" da escola — algo que vou precisar levar em conta quando passar a usar o valor do resto, não só comparar com zero.

💻 Como Compilar e Executar
gcc -Wall -Wextra -Wpedantic main.c -o app

Execução
./app
