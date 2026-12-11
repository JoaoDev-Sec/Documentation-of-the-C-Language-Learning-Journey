**🛡️ C Security Journey — Do Zero à Engenharia Reversa & Secure Coding**

Se você chegou até aqui, bem-vindo(a) ao meu diário de aprendizado em C. Esse repositório não é uma vitrine de código pronto — é onde eu documento, de verdade, o processo de aprender a linguagem do absoluto zero, com um objetivo bem claro no fim do caminho: construir a base técnica para fazer secure coding, análise de binários, engenharia reversa e desenvolvimento de ferramentas de segurança.

Não estou subindo isso aqui pra parecer que já sei tudo. Estou subindo porque acho que o jeito mais honesto de mostrar evolução técnica é deixar os erros visíveis, junto com o raciocínio de como eles foram encontrados e corrigidos — não só o resultado final bonito.

Por que esse repositório existe: se você está aprendendo C também, ou só quer entender como eu penso sobre bugs e segurança, o que mais vale a pena aqui não é o código em si — é a seção de lições logo abaixo, e o relatório completo linkado nela.

⚙️ Como eu venho estudando com o claude

Sigo um ciclo fixo pra cada exercício, sem pular etapas:

Entendo o conceito primeiro, o que é, pra que serve, como funciona, erros comuns e o que isso significa em termos de segurança, antes de escrever qualquer linha de código.
Resolvo sozinho, sem colar. Nada de solução pronta antes de eu tentar de verdade.
Quebro o próprio programa de propósito, jogo string onde devia ser número, zero, negativo, valor fora da faixa, limite extremo e confiro o resultado na mão, não só "se parece certo".
Levo o código pra uma auditoria técnica completa com o claude, funcionamento, pontos positivos, erros, segurança, boas práticas, como um dev experiente resolveria, nota justificada de 0 a 10, e o próximo passo.
Só avanço quando entendo de verdade, não quando um exercício "passa". Se eu não consigo explicar o porquê de uma correção, ainda não aprendi o suficiente pra seguir.

💻 Sobre o ambiente: comecei compilando no Windows (MinGW/GCC) e migrei pra Linux a partir do quinto exercício da Fase 1 — já me preparando pra Fase 6 do roadmap, que exige chamadas de sistema específicas do Linux de qualquer forma.

🧠 O que eu mais aprendi até agora (e repeti errando)

Esses são os padrões de erro que mais se repetiram na Fase 1 — e que eu acho mais importante registrar do que qualquer nota isolada, porque mostram onde eu realmente precisei de repetição pra internalizar o conceito:

Misturei o significado de return 0 e return 1 assim que a lógica ficou mais complexa (um switch dentro de um loop). Corrigi uma vez num contexto simples, e o mesmo erro voltou num contexto mais difícil — prova de que só "corrigir uma vez" não é a mesma coisa que internalizar.
Achei que usar 9.0/5.0 numa fórmula resolvia a precisão, mas esqueci que, se a variável que recebe o resultado for int, o valor é truncado de qualquer jeito. O tipo certo tem que estar na variável de destino, não só nos números da conta.
Escrevi validações redundantes — condições que nunca podiam ser verdadeiras, porque uma checagem anterior já tinha garantido o contrário. Bonito no papel, inútil na prática.
Escondi a causa real de um erro atrás de uma mensagem genérica, quando duas situações diferentes (entrada mal formatada vs. valor fora da regra) mereciam mensagens diferentes.
Caí num erro clássico de off-by-one num loop de contagem — a mesma classe de erro que, em outro contexto (um array em vez de um contador), vira buffer overflow de verdade. Prefiro errar isso aqui, num programa de brincadeira, do que lá na frente.

📎 Quer ver a análise completa, com o código final de cada exercício e o raciocínio por trás de cada nota? Tá tudo em /docs/bateria-fundamentos-c.pdf.

📊 Meu progresso — Fase 1: Fundamentos

Nesses dez exercícios eu trabalhei tipos primitivos, operadores aritméticos/lógicos, controle de fluxo (if/else, switch), laços de repetição (for, while, do-while) e sanitização de entrada do usuário.

**Nota sobre a metodologia: A trilha de exercícios foi estruturada sob medida com o apoio de IA (Claude) para acelerar minha curva de aprendizado rumo à área de segurança ofensiva e defensiva. Se você está usando este repositório como referência, lembre-se de adaptar o ritmo e o foco dos desafios aos seus próprios objetivos técnicos.**

#	Projeto	O que eu tirei de lição de segurança	Nota

01 - Boletim Escolar	float, truncamento pelo tipo de destino (não só pelos literais), validação de scanf	7,5

02 - Conversor de Temperatura	switch-case, o mesmo bug de truncamento, agora em 3 fórmulas diferentes	10,0

03 - Classificador de Número	Operador %, tratei o zero sem condição extra, % com negativos	9,5

04 - Tabuada com for	Dois loops independentes, cuidado com off-by-one, testei com negativos	10,0

05 - Somatório com Sentinela	while, aprendi a inicializar maior/menor com dado real, não com constante	9,0

06 - Verificador de Ano Bissexto	Lógica booleana composta (&&, ||), tirei uma ramificação que não servia pra nada	7,5

07 - Calculadora de IMC	Validei o divisor antes de dividir, 4 faixas que realmente se excluem	9,5

08 - Validação de Entrada	do-while, limpeza de buffer com getchar, separei erro de formato de erro de regra	7,5

09 - Contagem Regressiva	Diferença entre ++x e x++, corrigi o off-by-one do limite	9,5

10 - Capstone: Caixa Eletrônico	Juntei tudo, tirei uma validação redundante, padronizei o return	8,0


**Minha média na Fase 1 segundo o claude: 8.8 / 10.0**

🗺️ Pra onde eu vou daqui

[x] Fase 1 — Fundamentos da linguagem C, controle de fluxo e sanitização de input

[ ] Fase 2 — Funções, escopo de variáveis e organização de código

[ ] Fase 3 — Arrays, strings e manipulação de dados (aí entra buffer overflow de verdade)

[ ] Fase 4 — Ponteiros, aritmética de endereços e alocação dinâmica (malloc/free, stack vs heap)

[ ] Fase 5 — Estruturas de dados (structs, listas, pilhas, filas, árvores)

[ ] Fase 6 — Arquivos, processos e programação de sistemas no Linux

[ ] Fase 7 — C avançado: ponteiros para função, bitwise, concorrência, Makefiles

[ ] Fase 8 — C aplicado à cybersecurity: CWE/CVE, ASLR, canaries, sanitizers, primeiros passos em engenharia reversa

[ ] Fase 9 — Ferramentas de laboratório que eu mesmo vou construir (calculadora de hash, analisador de ELF, scanner de portas)

[ ] Fase 10 — Arquitetura de malware pra fins de análise, detecção e defesa, sempre em ambiente isolado e autorizado

Se quiser acompanhar ou trocar ideia sobre algum ponto específico, fica à vontade — é exatamente pra isso que estou documentando tudo.
