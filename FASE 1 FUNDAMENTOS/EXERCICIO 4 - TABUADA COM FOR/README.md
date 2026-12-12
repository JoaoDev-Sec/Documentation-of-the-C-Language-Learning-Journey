Exercício 4 — Tabuada com for
Nota da Revisão: 10,0 / 10
Conceitos: for, dois laços independentes, acumulador de soma.

🎯 Objetivo
Imprimir a tabuada de um número de 1 a 10 e, separadamente, calcular a soma de todos os resultados — praticando dois for independentes no mesmo programa.

📋 O que foi pedido
Ler um número inteiro (base da tabuada), com validação de scanf.
Usar um for para imprimir a tabuada de 1 a 10, cada linha num printf separado dentro do loop.
Usar um segundo for, independente do primeiro, para calcular e imprimir a soma de todos os resultados da tabuada.
Tratar o caso de o número digitado ser negativo — a tabuada deve funcionar corretamente também nesse caso.
Compilar com -Wall -Wextra -Wpedantic sem warnings.
Testar a tabuada de um número positivo, de um número negativo, e confirmar que a soma final bate nos dois casos.

🧠 Principal Lição Aprendida
Os dois for com i = 1; i <= 10; i++ não caíram em nenhum erro de off-by-one (nem começando em 0, nem parando em 9) — o que eu já tinha visto quebrar em outro exercício da bateria. Testar explicitamente o caso negativo (tabuada de -15 indo até -150) confirmou que a lógica não dependia do sinal do número pra funcionar.

💻 Como Compilar e Executar
gcc -Wall -Wextra -Wpedantic main.c -o app

Exercicio
./app
