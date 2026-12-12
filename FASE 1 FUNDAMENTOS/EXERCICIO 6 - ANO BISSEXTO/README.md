Exercício 6 — Verificador de Ano Bissexto
Nota da Revisão: 7,5 / 10
Conceitos: operadores lógicos compostos (&&, ||), módulo, lógica condicional em uma única decisão.

🎯 Objetivo
Determinar se um ano é bissexto usando uma única condição lógica composta, sem fragmentar a regra em várias ramificações.

📋 O que foi pedido
Ler um ano (inteiro positivo), com validação de scanf.
Usar %, && e || para montar a condição completa dentro de um único if (sem quebrar em vários ifs aninhados).
Imprimir se o ano é bissexto ou não.
Compilar com -Wall -Wextra -Wpedantic sem warnings.
Testar 2024 (bissexto simples), 1900 (não bissexto pela regra dos 100), 2000 (bissexto pela regra dos 400) e 2023 (não bissexto simples).

🧠 Principal Lição Aprendida
Minha primeira versão tinha uma terceira ramificação (else if) pra tratar separadamente o caso de "divisível por 100 mas não por 400" — só que isso era redundante: a condição do primeiro if já é uma regra completa do que é bissexto, então tudo que não bate com ela já é "não bissexto" sem exceção. O else sozinho já cobria 100% desses casos. A lição: antes de adicionar uma ramificação extra, vale perguntar se a condição anterior já não é suficiente pra decidir tudo que falta.

💻 Como Compilar e Executar
gcc -Wall -Wextra -Wpedantic main.c -o app

Execução
./app
