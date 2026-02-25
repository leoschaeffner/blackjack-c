# 🎲 Jogo de 21 (Blackjack) em C

Este projeto consiste em um jogo simples de **Blackjack (Jogo de 21)** desenvolvido em linguagem **C**.

## 📌 Objetivo
O objetivo do jogo é atingir uma pontuação o mais próxima possível de **21**, sem ultrapassá-la, jogando contra o computador (dealer).

## 🕹️ Regras do Jogo
- Cartas de 2 a 10 possuem valor normal
- J, Q e K valem 10 pontos
- Ás vale 11 pontos
- O jogador pode:
  - Pedir carta
  - Parar
- O dealer compra cartas até atingir pelo menos 17 pontos

## 🛠️ Tecnologias Utilizadas
- Linguagem C
- Biblioteca padrão (`stdio.h`, `stdlib.h`, `time.h`)

## ▶️ Como Executar
1. Compile o programa:
```bash
gcc blackjack.c -o blackjack