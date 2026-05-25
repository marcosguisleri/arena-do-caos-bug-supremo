#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int jogadaJogador;
    int jogadaComputador;
    int pontosJogador;
    int pontosComputador;
    int rodada;
    int bugUsado;
    int sorteioEspecial;
    int jogarNovamente = 1;
    int jogadorDesistiu;

    /*
        Inicializo o sorteio com base no horario atual.
        Isso faz com que o computador nao escolha sempre a mesma sequencia.
    */
    srand(time(NULL));

    while (jogarNovamente == 1) {
        pontosJogador = 0;
        pontosComputador = 0;
        bugUsado = 0;
        jogadorDesistiu = 0;

        printf("=====================================\n");
        printf("      ARENA DO CAOS: BUG SUPREMO     \n");
        printf("=====================================\n");
        printf("Melhor de 5 rodadas!\n");
        printf("Quem fizer 3 pontos primeiro vence.\n\n");

        printf("REGRAS:\n");
        printf("Pedra vence Tesoura e Laser.\n");
        printf("Papel vence Pedra e Buraco Negro.\n");
        printf("Tesoura vence Papel e Laser.\n");
        printf("Laser vence Papel e Buraco Negro.\n");
        printf("Buraco Negro vence Pedra e Tesoura.\n");
        printf("Bug do Sistema vence todas as opcoes normais.\n");
        printf("Bug contra Bug causa empate.\n");
        printf("Voce so pode usar o Bug do Sistema uma vez por partida.\n\n");

        /*
            Uso o for para controlar as rodadas da partida.
            Como e uma melhor de 5, o jogo pode ter no maximo 5 rodadas.
        */
        for (rodada = 1; rodada <= 5; rodada++) {
            printf("\n=====================================\n");
            printf("Rodada %d\n", rodada);
            printf("Placar: Voce %d x %d Computador\n", pontosJogador, pontosComputador);
            printf("=====================================\n");

            printf("\nEscolha sua jogada:\n");
            printf("0 - Desistir\n");
            printf("1 - Pedra\n");
            printf("2 - Papel\n");
            printf("3 - Tesoura\n");
            printf("4 - Laser\n");
            printf("5 - Buraco Negro\n");

            if (bugUsado == 0) {
                printf("6 - Bug do Sistema\n");
            } else {
                printf("6 - Bug do Sistema (ja usado)\n");
            }

            printf("Opcao: ");
            scanf("%d", &jogadaJogador);

            /*
                Esse while valida a escolha do jogador.
                Ele impede valores fora do menu e tambem impede usar o Bug duas vezes.
            */
            while (jogadaJogador < 0 || jogadaJogador > 6 || (jogadaJogador == 6 && bugUsado == 1)) {
                printf("Opcao invalida. Escolha novamente: ");
                scanf("%d", &jogadaJogador);
            }

            if (jogadaJogador == 0) {
                printf("\nVoce desistiu da partida.\n");
                jogadorDesistiu = 1;
                break;
            }

            if (jogadaJogador == 6) {
                bugUsado = 1;
            }

            /*
                Aqui o computador sorteia a jogada.
                O Bug do Sistema tem uma chance menor de aparecer para nao ficar injusto.
            */
            sorteioEspecial = rand() % 10 + 1;

            if (sorteioEspecial == 10) {
                jogadaComputador = 6;
            } else {
                jogadaComputador = rand() % 5 + 1;
            }

            printf("\nVoce escolheu: ");

            if (jogadaJogador == 1) {
                printf("Pedra\n");
            } else if (jogadaJogador == 2) {
                printf("Papel\n");
            } else if (jogadaJogador == 3) {
                printf("Tesoura\n");
            } else if (jogadaJogador == 4) {
                printf("Laser\n");
            } else if (jogadaJogador == 5) {
                printf("Buraco Negro\n");
            } else if (jogadaJogador == 6) {
                printf("Bug do Sistema\n");
            }

            printf("Computador escolheu: ");

            if (jogadaComputador == 1) {
                printf("Pedra\n");
            } else if (jogadaComputador == 2) {
                printf("Papel\n");
            } else if (jogadaComputador == 3) {
                printf("Tesoura\n");
            } else if (jogadaComputador == 4) {
                printf("Laser\n");
            } else if (jogadaComputador == 5) {
                printf("Buraco Negro\n");
            } else if (jogadaComputador == 6) {
                printf("Bug do Sistema\n");
            }

            printf("\nResultado da rodada: ");

            /*
                Nesta parte eu comparo a jogada do jogador com a jogada do computador.
                Cada opcao normal vence duas outras opcoes.
                O Bug do Sistema vence qualquer opcao normal.
            */
            if (jogadaJogador == jogadaComputador) {
                printf("Empate!\n");
            } else if (jogadaJogador == 6 && jogadaComputador != 6) {
                printf("Voce venceu! O Bug do Sistema quebrou a jogada do computador.\n");
                pontosJogador++;
            } else if (jogadaComputador == 6 && jogadaJogador != 6) {
                printf("Computador venceu! O Bug do Sistema apareceu do nada.\n");
                pontosComputador++;
            } else if (
                (jogadaJogador == 1 && (jogadaComputador == 3 || jogadaComputador == 4)) ||
                (jogadaJogador == 2 && (jogadaComputador == 1 || jogadaComputador == 5)) ||
                (jogadaJogador == 3 && (jogadaComputador == 2 || jogadaComputador == 4)) ||
                (jogadaJogador == 4 && (jogadaComputador == 2 || jogadaComputador == 5)) ||
                (jogadaJogador == 5 && (jogadaComputador == 1 || jogadaComputador == 3))
            ) {
                printf("Voce venceu a rodada!\n");
                pontosJogador++;
            } else {
                printf("Computador venceu a rodada!\n");
                pontosComputador++;
            }

            printf("Placar atual: Voce %d x %d Computador\n", pontosJogador, pontosComputador);

            /*
                Como a partida e melhor de 5, quem chega a 3 pontos primeiro ja vence.
                Por isso uso o break para encerrar antes das 5 rodadas, se necessario.
            */
            if (pontosJogador == 3) {
                printf("\nVoce ja fez 3 pontos e venceu a melhor de 5!\n");
                break;
            }

            if (pontosComputador == 3) {
                printf("\nO computador fez 3 pontos e venceu a melhor de 5!\n");
                break;
            }
        }

        printf("\n=====================================\n");
        printf("           RESULTADO FINAL            \n");
        printf("=====================================\n");

        if (jogadorDesistiu == 1) {
            printf("Voce abandonou a Arena do Caos.\n");
            printf("Vitoria do computador por desistencia.\n");
        } else {
            printf("Placar final: Voce %d x %d Computador\n", pontosJogador, pontosComputador);

            if (pontosJogador > pontosComputador) {
                printf("Parabens! Voce venceu a partida!\n");
            } else if (pontosComputador > pontosJogador) {
                printf("O computador venceu a partida!\n");
            } else {
                printf("A partida terminou empatada!\n");
            }
        }

        printf("\nDeseja jogar novamente?\n");
        printf("1 - Sim\n");
        printf("0 - Nao\n");
        printf("Opcao: ");
        scanf("%d", &jogarNovamente);

        /*
            Valido a resposta final para aceitar apenas 0 ou 1.
        */
        while (jogarNovamente != 0 && jogarNovamente != 1) {
            printf("Opcao invalida. Digite 1 para jogar novamente ou 0 para sair: ");
            scanf("%d", &jogarNovamente);
        }

        printf("\n");
    }

    printf("Obrigado por jogar Arena do Caos: Bug Supremo!\n");

    return 0;

    // Marcos Guisleri - IFSP

}