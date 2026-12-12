Exercício 1 — Boletim Escolar
Nota da Revisão: 7,5 / 10
Conceitos: float, operadores aritméticos, conversão de tipos, validação de scanf, if/else if/else.
🎯 Objetivo

Ler três notas de um aluno, calcular a média e classificar o resultado em Aprovado, Recuperação ou Reprovado — meu primeiro exercício realmente lidando com números fracionários e com a precisão que eu escolho exibir pro usuário.

📋 O que foi pedido
Ler três notas (float), uma de cada vez, cada uma com sua própria validação de scanf (falha → mensagem de erro e encerra o programa).
Calcular a média aritmética simples das três notas.
Classificar o resultado:
Média >= 7.0 → Aprovado
Média >= 5.0 e < 7.0 → Recuperação
Média < 5.0 → Reprovado
Exibir a média formatada com 2 casas decimais e a situação do aluno.
Prestar atenção ao tipo usado na soma e na divisão — existe algum risco de truncamento ali? Faz sentido usar float desde o início, ou precisa de algum cast?
Compilar com -Wall -Wextra -Wpedantic e confirmar ausência de warnings.
Testar pelo menos um caso de cada classificação (Aprovado, Recuperação, Reprovado).



🧠 Principal Lição Aprendida
Usar literais float numa fórmula (9.0/5.0, por exemplo) não é suficiente pra garantir precisão — se a variável que recebe o resultado for int, o valor é truncado de qualquer jeito na hora da atribuição. Aqui, como já declarei nota1, nota2, nota3 e media direto como float, não caí nesse problema por acaso: entendi que o tipo certo precisa estar na variável de destino, não só nos números da expressão. Também errei um requisito explícito (usei %.1f em vez de %.2f) — lição de que seguir a especificação à risca importa tanto quanto a lógica em si.

💻 Como Compilar e Executar
gcc -Wall -Wextra -Wpedantic main.c -o app 

Execução
./app


