Exercício 9 — Contagem Regressiva com Incremento/Decremento
Nota da Revisão: 9,5 / 10
Conceitos: ++/--, pré-incremento vs. pós-incremento, laço de contagem regressiva.

🎯 Objetivo
Fazer uma contagem regressiva até o lançamento, e comprovar na prática a diferença entre x++ e ++x — um dos detalhes mais mal-entendidos por quem está aprendendo C.

📋 O que foi pedido
Pedir ao usuário um número inicial (inteiro positivo) para a contagem regressiva.
Repetir a pergunta (usando do-while + limpeza de buffer + continue) até receber um valor válido.
Usar um for com decremento (--) para contar regressivamente desse número até 1, imprimindo cada valor.
Ao final da contagem, imprimir "Lançamento!".
Numa demonstração separada: declarar int x = 5;, mostrar o efeito de x++ (e o valor de x depois), reiniciar x = 5;, e então mostrar o efeito de ++x (e o valor de x depois).
Compilar com -Wall -Wextra -Wpedantic sem warnings.
Testar uma entrada inválida de formato seguida de uma válida, confirmando a contagem completa e o "Lançamento!"; e a saída da demonstração de x++/++x.

🧠 Principal Lição Aprendida
Errei duas vezes antes de acertar: primeiro, um off-by-one no for (i >= 0 em vez de i >= 1, contando um número a mais). Depois, esqueci de reiniciar x = 5 antes do ++x, aplicando o pré-incremento sobre o valor que tinha sobrado do x++ anterior — o que não provava nada de verdade sobre a diferença entre os dois. Só depois de reiniciar x corretamente ficou claro: x++ imprime o valor antigo e só depois incrementa; ++x incrementa primeiro e já imprime o novo valor.

💻 Como Compilar e Executar
gcc -Wall -Wextra -Wpedantic main.c -o app


Execução
./app
