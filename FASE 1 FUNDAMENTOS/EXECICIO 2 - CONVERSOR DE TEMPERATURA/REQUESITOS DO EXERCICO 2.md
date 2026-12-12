Exercício 2 — Conversor de Temperatura com Menu
Nota da Revisão: 10,0 / 10

Conceitos: switch, fórmulas de conversão, float, validação de entrada.

🎯 Objetivo
Construir um menu de conversão entre Celsius, Fahrenheit e Kelvin, tratando cada opção com switch — meu primeiro contato real com múltiplas fórmulas dependendo de uma escolha do usuário.

📋 O que foi pedido
Exibir um menu com as opções: 1 Celsius→Fahrenheit, 2 Fahrenheit→Celsius, 3 Celsius→Kelvin.
Ler a opção escolhida como int, com validação de scanf.
Usar switch para tratar cada opção.
Dentro de cada case, ler o valor da temperatura a converter (float), também com validação de scanf.
Aplicar as fórmulas corretas:
Celsius → Fahrenheit: F = C * 9.0/5.0 + 32
Fahrenheit → Celsius: C = (F - 32) * 5.0/9.0
Celsius → Kelvin: K = C + 273.15
Exibir o resultado com 2 casas decimais.
Tratar opção inválida (fora de 1, 2, 3) com default, mensagem de erro e encerramento.
Compilar com -Wall -Wextra -Wpedantic sem warnings.
Testar uma conversão de cada tipo e uma opção de menu inválida.


🧠 Principal Lição Aprendida
Na primeira tentativa, declarei as variáveis de temperatura como int e usei literais float na fórmula (9.0/5.0) achando que isso já garantia precisão — errado. O resultado certo era calculado, mas truncado no momento da atribuição a uma variável int, e dois dos três testes que eu mesmo rodei deram resultado errado sem nenhum warning do compilador. A correção não foi "arrumar a fórmula", foi declarar C, F e K como float desde o início. Fica a lição: o tipo certo precisa estar na variável de destino, não só nos números da expressão.

💻 Como Compilar e Executar
gcc -Wall -Wextra -Wpedantic main.c -o app

Execução
./app
