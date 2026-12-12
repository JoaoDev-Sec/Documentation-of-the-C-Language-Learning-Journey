Exercício 5 — Somatório com Valor Sentinela (while)
Nota da Revisão: 9,0 / 10
Conceitos: while, padrão de valor sentinela, acumuladores (soma, quantidade, maior, menor).

🎯 Objetivo
Ler números repetidamente até o usuário digitar um valor sentinela (-1), acumulando soma, quantidade, maior e menor valor digitado.

📋 O que foi pedido
Definir -1 como valor sentinela.
Usar um while para ler números inteiros repetidamente, com validação de scanf.
Para cada número diferente de -1, acumular: soma total, quantidade de números lidos, e controlar o maior e o menor digitado até então.
Quando -1 for digitado, parar o loop (sem contar o -1 como número válido) e imprimir soma, quantidade, maior, menor e média.
Tratar o caso especial de o usuário digitar -1 imediatamente, sem informar nenhum número antes — sem tentar calcular média, maior ou menor nesse caso.
Compilar com -Wall -Wextra -Wpedantic sem warnings.
Testar uma sequência normal de pelo menos 4 números seguida de -1, e o caso de -1 como primeiro valor digitado.

🧠 Principal Lição Aprendida
Na primeira tentativa, inicializei maior e menor com um valor literal (1) declarado antes mesmo do primeiro scanf rodar. Resultado: menor nunca era atualizado corretamente, porque nenhum número da minha sequência de teste era menor que esse valor arbitrário. A correção não foi trocar por outro número "mais seguro" — foi inicializar maior e menor só depois de ler o primeiro valor real digitado pelo usuário. Qualquer constante escolhida antes de saber o que vem na entrada pode ficar fora do alcance dos dados reais.

💻 Como Compilar e Executar
gcc -Wall -Wextra -Wpedantic main.c -o app

Exercicio
./app
