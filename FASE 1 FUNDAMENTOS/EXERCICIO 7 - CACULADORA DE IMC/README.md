Exercício 7 — Calculadora de IMC com Classificação
Nota da Revisão: 9,5 / 10
Conceitos: float, fórmula com divisão, if/else if/else com quatro faixas distintas.

🎯 Objetivo
Calcular o IMC a partir de peso e altura e classificar o resultado em quatro faixas, validando a altura antes de qualquer divisão.

📋 O que foi pedido
Ler peso (float, em kg) e altura (float, em metros), cada um com sua própria validação de scanf.
Calcular o IMC: IMC = peso / (altura * altura).
Classificar usando if/else if/else, com quatro faixas: abaixo do peso (< 18.5), peso normal (18.5–25), sobrepeso (25–30) e obesidade (>= 30).
Exibir o IMC com 2 casas decimais e a classificação.
Tratar o caso de altura igual a zero ou negativa antes de calcular o IMC, impedindo o cálculo se a altura não for positiva.
Compilar com -Wall -Wextra -Wpedantic sem warnings.
Testar um valor em cada uma das quatro faixas, e um teste com altura inválida (zero ou negativa).

🧠 Principal Lição Aprendida
Validar que a altura é positiva antes da divisão evita o problema na raiz, em vez de tentar tratar um resultado já corrompido depois. Diferente do exercício anterior (ano bissexto), aqui as quatro ramificações são realmente necessárias — cada uma representa um resultado genuinamente distinto, não uma duplicação do mesmo caso.

💻 Como Compilar e Executar
gcc -Wall -Wextra -Wpedantic main.c -o app

Execução
./app
