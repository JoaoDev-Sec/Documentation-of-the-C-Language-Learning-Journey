Exercício 8 — Validação de Entrada Repetida (do-while)
Nota da Revisão: 7,5 / 10
Conceitos: do-while, limpeza de buffer de entrada (getchar), continue.

🎯 Objetivo
Em vez de encerrar o programa diante de uma entrada inválida, insistir perguntando de novo até receber um valor válido — e, pela primeira vez, lidar de verdade com o buffer de entrada "sujo" depois de um scanf que falha.

📋 O que foi pedido
Usar um do-while para pedir repetidamente um número inteiro entre 1 e 100 (inclusive), até receber uma entrada válida.
Se scanf falhar (entrada não numérica): limpar o buffer com getchar, imprimir uma mensagem de erro, e usar continue para voltar ao início do loop.
Se o número for lido com sucesso mas estiver fora da faixa: imprimir uma mensagem de erro específica (diferente da anterior) e repetir — sem necessidade de limpar o buffer, já que o scanf teve sucesso.
Quando o valor for válido, sair do loop e confirmar o número aceito.
Compilar com -Wall -Wextra -Wpedantic sem warnings.
Testar, numa única execução: algo não numérico, depois um número fora da faixa, depois um número válido.

🧠 Principal Lição Aprendida
Na primeira tentativa, uni as duas causas de erro (formato inválido e valor fora da faixa) numa única condição com ||, usando a mesma mensagem pros dois casos. Funcionava, mas escondia uma distinção importante: só a falha de formato realmente precisa da limpeza de buffer — um valor fora da faixa já foi lido com sucesso, não deixa nada "sujo" pra limpar. Separar as duas causas em blocos if distintos deixou o código mais fiel ao que realmente estava acontecendo em cada situação.

💻 Como Compilar e Executar
gcc -Wall -Wextra -Wpedantic main.c -o app

Execução
./app
