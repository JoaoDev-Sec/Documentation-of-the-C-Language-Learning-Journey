Exercício 10 — Capstone: Caixa Eletrônico Simplificado
Nota da Revisão: 8,0 / 10 (código refatorado após code review)
Conceitos: switch, do-while aninhado, sanitização de stdin, validação de regras de negócio.

🎯 Objetivo
Simular operações bancárias básicas (consulta, depósito e saque) garantindo que entradas malformadas ou operações inválidas (saque maior que o saldo, valores negativos) não quebrem o fluxo do programa.

📋 O que foi pedido
Manter uma variável saldo (float), inicializada com 1000.00.
Usar um laço que mostra um menu e repete até o usuário escolher sair: 1 Consultar saldo, 2 Depositar, 3 Sacar, 4 Sair.
Ler a opção do menu com validação completa: se não for numérica, mensagem de erro, limpeza de buffer, e volta ao menu sem encerrar o programa.
Usar switch para tratar cada opção:
Consultar saldo: exibe o saldo atual, 2 casas decimais.
Depositar: lê um valor (float) validado; rejeita valores <= 0 sem alterar o saldo; se válido, soma ao saldo e confirma.
Sacar: lê um valor (float) validado; rejeita valores <= 0; rejeita saque maior que o saldo disponível; se válido, subtrai do saldo e confirma.
Sair: mensagem de despedida, encerra o laço.
Opção fora de 1–4: mensagem de erro, volta ao menu.
Compilar com -Wall -Wextra -Wpedantic sem warnings.
Testar, numa única execução contínua: consulta inicial, depósito válido + consulta, depósito inválido (rejeitado), saque válido + consulta, saque maior que o saldo (rejeitado), opção de menu inválida (sem encerrar), e saída pela opção 4.

🧠 Principal Lição Aprendida
Evitar validações duplicadas quando uma estrutura de controle anterior já restringiu o domínio da variável, além de isolar mensagens de erro para cada tipo de falha (erro de formato vs. erro de regra de negócio). No meu caso específico: validei dentro do case 4 se a opção realmente era 4 — uma checagem que nunca podia falhar, porque o próprio switch já tinha garantido isso antes. Lição maior da bateria inteira: antes de adicionar uma validação, perguntar se ela já não está garantida por algo anterior no mesmo fluxo.

💻 Como Compilar e Executar
gcc -Wall -Wextra -Wpedantic main.c -o app

Execução
./app
