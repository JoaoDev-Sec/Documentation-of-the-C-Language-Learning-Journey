**🔍 Post-Mortem Técnico — Padrões de Erro e Evolução (Fase 1)**

Essa é a parte mais sincera do repositório. Em vez de só subir o código que já ficou certo, resolvi documentar os erros que eu mesmo cometi, como percebi cada um e por que eles importam além do exercício em si tanto pra engenharia de software quanto pra segurança.

🐛 Bugs recorrentes e causa raiz
**1. Inconsistência nos exit codes (return 0 vs return 1)**
O que eu fiz errado: usei os códigos de retorno de forma invertida ou inconsistente ao encerrar o programa dentro de estruturas aninhadas (switch dentro de do-while, no Capstone). Corrigi isso uma vez, num contexto simples (Exercício 5), e o mesmo erro voltou assim que a estrutura ficou mais complexa.
Por que isso importa: em ambientes Unix/Linux e em pipelines de automação, 0 significa sucesso absoluto, e qualquer valor != 0 sinaliza falha. Quebrar esse contrato impede que outro script ou processo saiba se o meu binário realmente rodou como esperado.
Como corrigi: padronizei todo caminho de erro retorna 1, e só o encerramento legítimo retorna 0. O ponto que levo daqui pra frente: corrigir uma vez não é o mesmo que ter internalizado; preciso aplicar a mesma regra automaticamente em qualquer estrutura nova, não só na que eu já vi antes.

**2. Erros de off-by-one (limite de laços)**
O que eu fiz errado: escrevi condições de parada imprecisas por exemplo, i >= 0 em vez de i >= 1 numa contagem regressiva (Exercício 9), fazendo o laço rodar uma iteração a mais do que deveria.
Por que isso importa: num contador simples, o efeito é inofensivo só um número a mais impresso na tela. Mas essa é exatamente a mesma classe de erro que, quando aplicada a índices de arrays e buffers em C, causa corrupção de memória e buffer overflow de verdade. Prefiro errar isso agora, num programa pequeno, do que lá na frente mexendo com memória de verdade.

**3. Validação redundante e código inalcançável**
O que eu fiz errado: criei blocos else if e validações extras pra cenários que uma estrutura anterior já garantia, por exemplo, validar dentro do case 4 se a variável realmente era 4, quando o próprio switch já tinha garantido isso antes de eu chegar ali (Capstone). O mesmo tipo de coisa aconteceu no ano bissexto, com um else if que nunca acrescentava nada ao else.
O que aprendi: antes de escrever uma condição, tenho que mapear o que já está garantido naquele ponto do fluxo. Código morto não é só "inofensivo" ele aumenta a complexidade do que preciso ler depois, sem agregar segurança nenhuma.

**4. Mensagens de erro genéricas em condições compostas**
O que eu fiz errado: agrupei falha de formato (scanf != 1) e falha de regra de negócio (valor <= 0) sob a mesma mensagem de erro, em mais de um exercício (validação de entrada e no capstone).
Como corrigi: separei cada validação no seu próprio bloco if. Falha de parsing exige limpeza do buffer (while ((c = getchar()) != '\n' && c != EOF) {}); falha de regra de negócio não precisa disso, só precisa de uma mensagem clara sobre o que especificamente está errado. São duas causas diferentes, e eu estava tratando como se fossem uma só.

**5. Truncamento silencioso de tipos**
O que eu fiz errado: usei literais float na expressão (9.0 / 5.0), mas guardei o resultado numa variável int achando que o literal já resolvia a precisão (Exercícios 1 e 2).
O que aprendi: o compilador faz a conversão implícita e descarta a parte fracionária sem acusar nenhum erro compila limpo, roda sem crash, e o resultado sai simplesmente errado. A tipagem certa precisa estar na variável de destino, não só nos números que aparecem na conta.


**📈 Minha evolução ao longo da bateria**
Sanitização de stdin: saí de uma simples checagem de scanf para o padrão completo de limpeza de buffer + continue, aplicado corretamente em vários pontos de leitura dentro do mesmo programa (menu, depósito e saque, todos no mesmo Capstone).
Mentalidade ofensiva nos testes: passei a testar casos extremos (0, negativos, caracteres fora do esperado) por conta própria, antes de considerar qualquer exercício terminado sem precisar que isso fosse pedido explicitamente a cada vez.
Desconfiar do próprio resultado: mais de uma vez, quando algo pareceu estranho na saída, parei pra investigar a causa raiz (um executável desatualizado, um erro de cópia) em vez de assumir que era um bug de lógica ou o contrário, aceitar sem questionar. Isso valeu tanto quanto qualquer correção de código.
