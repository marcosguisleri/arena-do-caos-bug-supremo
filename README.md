# 🎮 Arena do Caos: Bug Supremo

> Trabalho acadêmico — Módulo 3 | Desenvolvimento de Programa com Dinâmica de Jogo  
> Autor: **Marcos Guisleri** — IFSP

---

## 📖 Sobre o Projeto

**Arena do Caos: Bug Supremo** é uma variação expandida e temática do clássico Pedra-Papel-Tesoura, desenvolvida em linguagem **C** como exercício do Módulo 3 da pós-graduação. O jogo introduz dois elementos especiais — o **Laser**, o **Buraco Negro** e o poderoso **Bug do Sistema** — criando uma dinâmica estratégica inédita com 6 opções de jogada.

O programa foi construído utilizando **exclusivamente** estruturas de repetição (`for` e `while`), estruturas condicionais (`if/else`), estruturas sequenciais e geração de números aleatórios (`rand`/`srand`), conforme as restrições da atividade — sem uso de vetores, matrizes, funções ou procedimentos.

---

## 🕹️ Como Jogar

O jogo é disputado no formato **melhor de 5 rodadas**: vence quem fizer **3 pontos** primeiro.

Em cada rodada, o jogador escolhe uma das 6 opções disponíveis no menu:

| Opção | Jogada          |
|-------|-----------------|
| 1     | 🪨 Pedra         |
| 2     | 📄 Papel         |
| 3     | ✂️ Tesoura       |
| 4     | 🔴 Laser         |
| 5     | ⚫ Buraco Negro  |
| 6     | 🐛 Bug do Sistema *(uso único)* |
| 0     | 🏳️ Desistir      |

---

## ⚖️ Tabela de Vitórias

| Jogada       | Vence contra          |
|--------------|-----------------------|
| 🪨 Pedra      | ✂️ Tesoura, 🔴 Laser  |
| 📄 Papel      | 🪨 Pedra, ⚫ Buraco Negro |
| ✂️ Tesoura   | 📄 Papel, 🔴 Laser    |
| 🔴 Laser      | 📄 Papel, ⚫ Buraco Negro |
| ⚫ Buraco Negro | 🪨 Pedra, ✂️ Tesoura |
| 🐛 Bug do Sistema | Todas as opções normais |

> **Regra especial:** Bug vs Bug resulta em empate. O jogador só pode usar o Bug do Sistema **uma vez** por partida. O computador também pode sortear o Bug, mas com probabilidade reduzida (10% de chance).

---

## ⚙️ Mecânicas Implementadas

- **`srand(time(NULL))`** — semente aleatória baseada no horário do sistema, garantindo que o computador não repita sempre a mesma sequência.
- **`rand() % 10`** — sorteio especial para o Bug do Sistema do computador (chance de 10%, tornando o jogo equilibrado).
- **`for (rodada = 1; rodada <= 5; rodada++)`** — controla as rodadas da partida com encerramento antecipado via `break` ao atingir 3 pontos.
- **`while` de validação** — impede entradas inválidas e bloqueia o reuso do Bug do Sistema.
- **`while (jogarNovamente == 1)`** — loop principal que reinicia a partida sem encerrar o programa.

---

## 🗂️ Estrutura do Projeto

```
arena-do-caos/
├── main.c                          # Código-fonte principal do jogo
├── README.md                       # Este arquivo
└── documentacao/
    └── Bug-Supremo-Marcos-Guisleri.pdf   # Documentação acadêmica do projeto
```

---

## 🚀 Como Compilar e Executar

### Pré-requisitos

- Compilador C (GCC recomendado)

### Compilação

```bash
gcc main.c -o arena-do-caos
```

### Execução

```bash
./arena-do-caos
```

> **Windows:** use `gcc main.c -o arena-do-caos.exe` e execute `arena-do-caos.exe` no terminal.

---

## 📋 Requisitos Atendidos

| Critério                                         | Status |
|--------------------------------------------------|--------|
| Uso de `for`                                     | ✅ Controle de rodadas |
| Uso de `while`                                   | ✅ Loop principal e validações |
| Uso de `rand` / `srand`                          | ✅ Sorteio da jogada do computador |
| Sem vetores, matrizes, funções ou procedimentos  | ✅ |
| Interatividade com o usuário                     | ✅ Menu, entradas e feedback por rodada |
| Código comentado e organizado                    | ✅ |
| Criatividade e originalidade                     | ✅ Tema tecnológico com mecânica expandida |

---

## 📚 Contexto Acadêmico

- **Instituição:** IFSP — Instituto Federal de São Paulo  
- **Disciplina:** Desenvolvimento de Software — Módulo 3  
- **Tema da atividade:** Programa com dinâmica de jogo usando estruturas de repetição e randomização  
- **Restrições:** Apenas `for`, `while`, condicionais, sequenciais e `random` — sem vetores, matrizes, funções ou procedimentos  

---

## 👤 Autor

**Marcos Guisleri**  
Pós-graduando — IFSP