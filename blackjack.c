#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Gera uma carta aleatória
int gerarCarta() {
    int carta = rand() % 13 + 1;

    if (carta > 10) {
        return 10; // J, Q, K
    } else if (carta == 1) {
        return 11; // Ás
    } else {
        return carta;
    }
}

int main() {
    srand(time(NULL));

    int jogador = 0, dealer = 0;
    int opcao;

    // Cartas iniciais
    jogador += gerarCarta();
    jogador += gerarCarta();

    dealer += gerarCarta();
    dealer += gerarCarta();

    printf("=== JOGO DE 21 (BLACKJACK) ===\n\n");

    // Turno do jogador
    while (1) {
        printf("Sua pontuacao atual: %d\n", jogador);
        printf("1 - Pedir carta\n");
        printf("2 - Parar\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            int carta = gerarCarta();
            jogador += carta;
            printf("Voce comprou uma carta: %d\n", carta);

            if (jogador > 21) {
                printf("Voce estourou! Pontuacao: %d\n", jogador);
                printf("Dealer venceu!\n");
                return 0;
            }
        } else {
            break;
        }
    }

    // Turno do dealer
    printf("\nTurno do dealer...\n");
    while (dealer < 17) {
        int carta = gerarCarta();
        dealer += carta;
        printf("Dealer comprou uma carta: %d\n", carta);
    }

    printf("\nPontuacao final:\n");
    printf("Jogador: %d\n", jogador);
    printf("Dealer: %d\n", dealer);

    // Resultado
    if (dealer > 21 || jogador > dealer) {
        printf("Voce venceu!\n");
    } else if (jogador == dealer) {
        printf("Empate!\n");
    } else {
        printf("Dealer venceu!\n");
    }

    return 0;
}